#pragma once
// What the files of D2Client/Engine share: the functions they call in each other, and those they call outside the folder. One prototype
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
struct Cel;
struct CelContext_1405374B0;
struct CelFile;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2UIManagerStrc;
struct D2VideoDecoderStrc;
struct D2VideoReaderStrc;
struct Holder;
struct IAllocator_415AEB00;
struct Image_1405374B0;
struct Object_1403916E0_1;
struct Object_14040DD50;
struct Object_14040E680;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140468C10;
struct Object_140468D10;
struct Object_14052F3B0;
struct Object_140536E30;
struct Object_140536EA0_2;
struct Object_140536F60_2;
struct Object_140539230;
struct Object_1405392C0;
struct Object_1405393D0;
struct Object_1405394C0;
struct Object_1405395A0;
struct Object_140539730;
struct Object_140539730_1;
struct Object_14053CB60_1;
struct Object_14053CB60_2;
struct Object_140546E20;
struct Object_140547470;
struct Object_1405474D0;
struct Object_1405475B0;
struct Object_140547730;
struct Object_140547730_1;
struct Object_140547AA0;
struct Object_140547E70;
struct Object_140547F20;
struct Object_1405482F0;
struct Object_140548380;
struct Object_140548410;
struct Object_1405487D0;
struct Object_140548860;
struct Object_140548A60;
struct Object_140548D50;
struct Object_140548D50_2;
struct Object_140548E50;
struct Object_1405494E0;
struct Object_140549BF0;
struct Object_140549C30;
struct Object_14054A4C0_4;
struct Object_14054A750;
struct Object_14054A7E0;
struct Object_14054AB40;
struct Object_14054AD00;
struct Object_14054AF80;
struct Object_14054B060;
struct Object_14054BCC0;
struct Object_14054BCC0_2;
struct Object_14054BD70;
struct Object_1405F2C20;
struct Object_1405F3310;
struct Object_1405F3400;
struct Object_1405F3460;
struct Object_1405F3B40;
struct Object_1405F3BB0;
struct Object_1405F3C90;
struct Object_1405F3D90;
struct Object_1405F3E90;
struct Object_1405F3F90;
struct Object_1405F4080;
struct Object_1405F45D0;
struct Object_1405F45D0_2;
struct Object_1405F4E80_1;
struct Object_14095E090_1;
struct Object_140AEF0E0;
struct Object_14103D930;
struct Object_1415B69A0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E90;
struct Object_1415B7020;
struct Object_1415B7510;
struct Object_1419A8F70_1;
struct Object_1419A9070_2;
struct Object_1419A91F0;
struct Object_141A16B40;
struct Object_141A16B70;
struct Object_141A16BA0;
struct Object_141A16BA0_1;
struct Object_141A1DA70;
struct Object_141A1EAA0;
struct Object_141A1EBA0;
struct Object_141A22230;
struct Object_141A249F0;
struct Object_141A28AE0;
struct Object_141A291D0;
struct Object_143EACD00;
struct Object_143EC6F10_1;
struct Object_143EC6F10_2;
struct Object_143EC7200;
struct Object_143EC7320;
struct Object_143EC7C00;
struct Object_143EC7C70;
struct Object_143EC8070;
struct Object_143EC80E0;
struct Object_143EC8150;
struct Object_143EC8270;
struct Object_143EC8320;
struct Object_143EC8380;
struct Object_143EC85C0;
struct Object_143EC8610;
struct Object_143EC86E0;
struct Object_143EC8830;
struct Object_143EC8940;
struct Object_143EC8940_1;
struct Object_143EC8C30;
struct Object_143EC8E50;
struct Object_143EC8E50_1;
struct Object_143EC93F0;
struct Object_143EC94C0;
struct Object_143EC9780;
struct Object_143EC9F20;
struct Object_143EC9F90;
struct Object_143ECA010;
struct Object_143ECAA80;
struct Object_143ECAB10;
struct Object_143ECAE00;
struct Object_143ECAE00_1;
struct Object_143ECAE90;
struct Object_143ECAE90_1;
struct Object_143ECB6B0;
struct Object_143F98490_1;
struct Object_143F98490_2;
struct Object_143F996D0;
struct Object_143F997B0;
struct Object_1442AEA00;
struct Object_1442AEA50;
struct Point_1405374B0;
struct Registry_1409A3300;
struct Size_1405374B0;
struct sub_00000001419A91C0_Object;
struct sub_0000000142E707A0_Record;

// Cursor.cpp
void sub_0000000140535DD0();   // 0x0000000140535DD0
void sub_0000000140535F00();   // 0x0000000140535F00
bool sub_0000000140535FB0();   // 0x0000000140535FB0
unsigned char sub_0000000140536030();   // 0x0000000140536030
void sub_0000000140536090(int nArg1, int nArg2);   // 0x0000000140536090
void sub_0000000140536180(int nArg1, UNIT* item);   // 0x0000000140536180
void CURSOR_SetCursorItemState(UNIT* item);   // 0x0000000140536270
void sub_0000000140536360();   // 0x0000000140536360
void CursorDraw();   // 0x0000000140536540
void CursorDrawItem(void* pArg1);   // 0x0000000140536740
void CursorDrawIcon(void* pArg1);   // 0x0000000140536900
void CursorDrawHand(void* pArg1);   // 0x0000000140536A60
void sub_0000000140536CB0(void* pArg1);   // 0x0000000140536CB0
void sub_0000000140536D50();   // 0x0000000140536D50
void sub_0000000140536DD0(unsigned char nArg1);   // 0x0000000140536DD0
void* sub_0000000140536E30(Object_140536E30* pArg1);   // 0x0000000140536E30
void sub_0000000140536E60(void* pArg1);   // 0x0000000140536E60
void* sub_0000000140536EA0(Object_140536EA0_2* pArg1);   // 0x0000000140536EA0
void* sub_0000000140536F60(Object_140536F60_2* pArg1);   // 0x0000000140536F60
void sub_0000000140537000();   // 0x0000000140537000
void sub_0000000140537030();   // 0x0000000140537030
void sub_00000001405373D0();   // 0x00000001405373D0
void LoadHardwareCursors();   // 0x00000001405374B0
void* sub_0000000140538F60(void** pArg1, void* pArg2);   // 0x0000000140538F60
void* sub_0000000140538FE0(void* pArg1, void* pArg2);   // 0x0000000140538FE0
void* sub_00000001405391A0(void* pArg1, void* pArg2);   // 0x00000001405391A0
void* sub_0000000140539230(Object_140539230* pArg1, int nArg2, int nArg3);   // 0x0000000140539230
void* sub_00000001405392C0(Object_1405392C0* pArg1);   // 0x00000001405392C0
void* sub_00000001405393D0(Object_1405393D0* pArg1, unsigned long long nArg2, void* pArg3);   // 0x00000001405393D0
void* sub_00000001405394C0(Object_1405394C0* pArg1, unsigned long long nArg2, void* pArg3);   // 0x00000001405394C0
void* sub_00000001405395A0(Object_1405395A0* pArg1);   // 0x00000001405395A0
bool sub_0000000140539730(Object_140539730* pArg1, Object_140539730_1* pArg2);   // 0x0000000140539730
void* sub_0000000140539BF0(int* pArg1);   // 0x0000000140539BF0

// Gfx.cpp
void sub_000000014053A070(UNIT* pArg1);   // 0x000000014053A070
void sub_000000014053A100(void* pArg1);   // 0x000000014053A100
void sub_000000014053A170(void* pArg1);   // 0x000000014053A170
int sub_000000014053A230(void* pArg1);   // 0x000000014053A230
int sub_000000014053A580(void* pArg1);   // 0x000000014053A580
bool sub_000000014053AE40(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x000000014053AE40
int sub_000000014053B0F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014053B0F0
void sub_000000014053B970(int nX, int nY, int nWidth, int nHeight, unsigned char nColor, int nAlpha);   // 0x000000014053B970
int sub_000000014053B9E0(void* pArg1, unsigned char nArg2);   // 0x000000014053B9E0
void sub_000000014053BA80(void* pArg1);   // 0x000000014053BA80
void GFX_FillGfxEntries(void* pArg1, unsigned char nArg2);   // 0x000000014053BAC0
void GFXProcessGameGfxLists(int nArg1);   // 0x000000014053BB40
void* sub_000000014053BBD0(void* pArg1);   // 0x000000014053BBD0
void sub_000000014053BC30(void* pArg1, void* pArg2);   // 0x000000014053BC30
void sub_000000014053BCA0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x000000014053BCA0
void AUTOMAP_RemoveUnitOverlay(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014053C230
void sub_000000014053C370(void* pArg1);   // 0x000000014053C370
void sub_000000014053C400(UNIT* pArg1, float fArg2);   // 0x000000014053C400
int GFX_HasOverlay(void* pArg1, int nArg2);   // 0x000000014053C910
void sub_000000014053C9A0(void* pArg1, int nArg2, int nArg3);   // 0x000000014053C9A0
int sub_000000014053CA60(void* pArg1, int nArg2);   // 0x000000014053CA60
void GFX_GetUnitCelOffsets(void* pArg1, unsigned char nArg2, Object_14053CB60_1* pArg3, Object_14053CB60_2* pArg4);   // 0x000000014053CB60
int GFX_HitTestUnitGfx(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014053CE30
int sub_000000014053D130(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014053D130
void sub_000000014053D6B0(unsigned char nArg1, unsigned int nArg2, int nArg3);   // 0x000000014053D6B0
void sub_000000014053D850(unsigned char nArg1);   // 0x000000014053D850
int sub_000000014053D890(UNIT* pArg1);   // 0x000000014053D890
void* sub_000000014053D8E0(void* pArg1, int nArg2);   // 0x000000014053D8E0
void sub_000000014053D9E0(unsigned char nArg1, unsigned char nArg2);   // 0x000000014053D9E0
void sub_000000014053DBB0();   // 0x000000014053DBB0
void sub_000000014053DD30(void* pArg1);   // 0x000000014053DD30
void sub_000000014053DEB0(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014053DEB0
void sub_000000014053E190();   // 0x000000014053E190
void* sub_000000014053E1F0(void* pArg1, int nArg2, int nArg3);   // 0x000000014053E1F0
void* GFX_GetConvertedUnitMode(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014053E2E0
void* sub_000000014053E400(int nArg1);   // 0x000000014053E400
int sub_000000014053F750(void* pArg1, D2SkillStrc* pArg2);   // 0x000000014053F750
int GFX_GetHealthBarOffset(void* pArg1);   // 0x00000001405425B0
int GFX_DrawUnitHealthBar(void* pArg1);   // 0x0000000140542880
bool sub_0000000140546630(void* pArg1, void* pArg2, int* pArg3);   // 0x0000000140546630
bool sub_00000001405466B0(void* pArg1, int* pArg2, void* pArg3);   // 0x00000001405466B0
void* sub_0000000140546D50(void* pArg1);   // 0x0000000140546D50
void* sub_0000000140546DE0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140546DE0
void sub_0000000140546E20(Object_140546E20** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140546E20
void sub_0000000140546E50(void* pArg1, int nArg2);   // 0x0000000140546E50
void* sub_0000000140546EB0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140546EB0
void* sub_0000000140546EF0(void* pArg1);   // 0x0000000140546EF0
void* sub_0000000140546F20(void* pArg1);   // 0x0000000140546F20
void sub_0000000140546FA0(void* pArg1);   // 0x0000000140546FA0
void* sub_00000001405471F0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001405471F0
int sub_0000000140547470(void* pArg1, Object_140547470* pArg2, int nArg3);   // 0x0000000140547470
int sub_00000001405474D0(void* pArg1, Object_1405474D0* pArg2, int nArg3);   // 0x00000001405474D0
int sub_0000000140547540(void* pArg1, int nArg2);   // 0x0000000140547540
void sub_00000001405475B0(void* pArg1, Object_1405475B0* pArg2);   // 0x00000001405475B0
void* sub_00000001405475E0(void* pArg1);   // 0x00000001405475E0
void* sub_0000000140547610(void* pArg1, unsigned long long nArg2);   // 0x0000000140547610
void* sub_0000000140547730(Object_140547730* pArg1, Object_140547730_1* pArg2);   // 0x0000000140547730
void* sub_0000000140547790(float* pArg1, float* pArg2);   // 0x0000000140547790
void* sub_0000000140547820(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140547820
void sub_00000001405478E0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001405478E0
void sub_0000000140547910(void* p0, void* p1, void** p2);   // 0x0000000140547910
void* sub_0000000140547950(void* pArg1, void* pArg2, ...);   // 0x0000000140547950
void* sub_0000000140547AA0(Object_140547AA0* pArg1, Object_140547AA0* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140547AA0
void* sub_0000000140547C80(void* pOwner, unsigned long long nCount);   // 0x0000000140547C80
void sub_0000000140547E70(Object_140547E70* pArg1, void* pArg2);   // 0x0000000140547E70
void* sub_0000000140547F20(Object_140547F20* pArg1, Object_140547F20* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140547F20
void* sub_00000001405482F0(Object_1405482F0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001405482F0
void* sub_0000000140548380(Object_140548380* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140548380
void* sub_0000000140548410(Object_140548410* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140548410
void* sub_00000001405487D0(Object_1405487D0* pArg1);   // 0x00000001405487D0
void* sub_0000000140548860(Object_140548860* pArg1);   // 0x0000000140548860
void sub_0000000140548A60(Object_140548A60* pArg1);   // 0x0000000140548A60
void* sub_0000000140548D50(Object_140548D50* pArg1, Object_140548D50_2* pArg2);   // 0x0000000140548D50
void* sub_0000000140548E50(Object_140548E50** pArg1, void* pArg2);   // 0x0000000140548E50
bool sub_0000000140548F50(unsigned int* pArg1, int nArg2);   // 0x0000000140548F50
bool sub_0000000140548F90(unsigned int nArg1, unsigned int* pArg2);   // 0x0000000140548F90
void sub_00000001405494E0(Object_1405494E0** pArg1, void* pArg2, int nArg3);   // 0x00000001405494E0
void sub_0000000140549BF0(Object_140549BF0* pArg1);   // 0x0000000140549BF0
int sub_0000000140549C30(Object_140549C30* pArg1, int nArg2);   // 0x0000000140549C30
void sub_0000000140549D70(void* pArg1, void* pArg2);   // 0x0000000140549D70
void sub_0000000140549E70(void* pArg1);   // 0x0000000140549E70
int sub_000000014054A160(UNIT* pArg1);   // 0x000000014054A160
int sub_000000014054A220(UNIT* pArg1);   // 0x000000014054A220
void* sub_000000014054A2F0(UNIT* pArg1, int* pArg2);   // 0x000000014054A2F0
int sub_000000014054A400(UNIT* pArg1);   // 0x000000014054A400
void* sub_000000014054A4C0(Object_14054A4C0_4* pArg1, void* pArg2, unsigned int nArg3);   // 0x000000014054A4C0
int sub_000000014054A750(Object_14054A750* pArg1);   // 0x000000014054A750
void* sub_000000014054A7E0(Object_14054A7E0* pArg1, void* pArg2);   // 0x000000014054A7E0
void sub_000000014054AB40(Object_14054AB40* pArg1);   // 0x000000014054AB40
void sub_000000014054ACD0(void* pArg1, int nArg2);   // 0x000000014054ACD0
void sub_000000014054AD00(Object_14054AD00* pArg1, unsigned int nArg2, unsigned char nArg3);   // 0x000000014054AD00
void* sub_000000014054ADC0(void* dest, void* source, void* pArg3, void* pArg4);   // 0x000000014054ADC0
void sub_000000014054AF80(Object_14054AF80* pArg1);   // 0x000000014054AF80
void sub_000000014054B060(Object_14054B060* pArg1, unsigned int nArg2);   // 0x000000014054B060
void sub_000000014054B220(void*, unsigned int);   // 0x000000014054B220
void sub_000000014054BAC0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014054BAC0
void* sub_000000014054BCC0(Object_14054BCC0_2* pArg1, Object_14054BCC0* pArg2);   // 0x000000014054BCC0
void* sub_000000014054BD70(Object_14054BD70** pArg1, Object_14054BD70* pArg2, void* pArg3);   // 0x000000014054BD70

// GfxUtil.cpp
void sub_00000001405F3080();   // 0x00000001405F3080
void sub_00000001405F3310(Object_1405F3310** pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, unsigned int* pArg6);   // 0x00000001405F3310
void* sub_00000001405F3400(Object_1405F3400* pArg1, int nArg2, int nArg3);   // 0x00000001405F3400
void sub_00000001405F3460(Object_1405F3460** pArg1, unsigned int* pArg2);   // 0x00000001405F3460
int sub_00000001405F34F0(void* pArg1, int nArg2, int nArg3);   // 0x00000001405F34F0
int sub_00000001405F3640(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001405F3640
int GFXUTIL_GetWeaponClassToken(UNIT* pArg1, unsigned char nArg2);   // 0x00000001405F3730
int GFXUTIL_UnitSupportsMode(void* pArg1, unsigned char nArg2);   // 0x00000001405F38F0
void sub_00000001405F3B40(Object_1405F3B40* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, unsigned char nArg7, int nArg8);   // 0x00000001405F3B40
void sub_00000001405F3BB0(unsigned char nArg1, Object_1405F3BB0* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, void* pArg10, int nArg11);   // 0x00000001405F3BB0
void* sub_00000001405F3C50(void* pArg1);   // 0x00000001405F3C50
int GFXUTIL_GetCofLayerOverrideTransLvl(Object_1405F3C90* pArg1, unsigned char nArg2);   // 0x00000001405F3C90
int sub_00000001405F3D90(Object_1405F3D90* pArg1, unsigned char nArg2);   // 0x00000001405F3D90
int GFXUTIL_GetCofLayerValue(Object_1405F3E90* pArg1, unsigned char nArg2);   // 0x00000001405F3E90
void* GFXUTIL_GetLayerOrder(Object_1405F3F90* pArg1, int nArg2, int nArg3);   // 0x00000001405F3F90
int GFXUTIL_GetCofLayerNewTransLvl(Object_1405F4080* pArg1, unsigned char nArg2);   // 0x00000001405F4080
int GFXUTIL_IsPlayerMonsterOrObject(UNIT* pUnit);   // 0x00000001405F41B0
bool GFXUTIL_GetGfxEntryByte(void* pArg1, int nArg2);   // 0x00000001405F4200
void GFXUTIL_SetGfxEntryByte(void* pArg1, int nArg2, unsigned char nArg3);   // 0x00000001405F4270
int sub_00000001405F42E0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x00000001405F42E0
void GFXUTIL_GetLayerInfo(UNIT* pArg1, int nArg2, int nArg3, int nArg4, unsigned int* pArg5, int* pArg6, int* pArg7, int nArg8, int nArg9);   // 0x00000001405F44B0
int sub_00000001405F45D0(void* pArg1, Object_1405F45D0* pArg2, void* pArg3, Object_1405F45D0_2* pArg4, int nArg5, int nArg6);   // 0x00000001405F45D0
int GFXUTIL_GetCompTransparency(UNIT* pArg1, unsigned char nArg2, int* pArg3, int nArg4);   // 0x00000001405F4780
void* GFXUTIL_GetBodyLocItemShift(UNIT* pArg1, unsigned char nArg2, void* pArg3);   // 0x00000001405F4AB0
int GFXUTIL_UpdateUnitGfx(UNIT* pArg1, unsigned char nArg2);   // 0x00000001405F4C30
int sub_00000001405F4E80(void* pArg1, Object_1405F4E80_1* pArg2);   // 0x00000001405F4E80
void sub_00000001405F4FB0(int nArg1, int* pArg2, int* pArg3);   // 0x00000001405F4FB0
int sub_00000001405F50C0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001405F50C0
void sub_00000001405F51B0(void* pArg1, int* pArg2);   // 0x00000001405F51B0
void sub_00000001405F5250(void* pArg1, void* pArg2, int nArg3, unsigned char* pArg4);   // 0x00000001405F5250
void* sub_00000001405F7BA0(void* pArg1);   // 0x00000001405F7BA0
void* sub_00000001405F7C50(void* pArg1);   // 0x00000001405F7C50
void* sub_00000001405F7C80(void* pArg1);   // 0x00000001405F7C80

// Particle.cpp
void sub_00000001405F0EB0(void* pArg1);   // 0x00000001405F0EB0
void sub_00000001405F0F70(void* pArg1);   // 0x00000001405F0F70
int sub_00000001405F0FC0(UNIT* pArg1);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT* pArg1);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT* pArg1);   // 0x00000001405F1040
int sub_00000001405F1080(UNIT* pArg1);   // 0x00000001405F1080
int GFXUTIL_GetMotionAY(UNIT* pArg1);   // 0x00000001405F10C0
int GFXUTIL_GetMotionAZ(UNIT* pArg1);   // 0x00000001405F1100
int sub_00000001405F1140(UNIT* pArg1);   // 0x00000001405F1140
int sub_00000001405F1180(UNIT* pArg1);   // 0x00000001405F1180
int sub_00000001405F11C0(UNIT* pArg1);   // 0x00000001405F11C0
void GFXUTIL_SetMotionVectorA(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001405F1200
void GFXUTIL_SetMotionVectorB(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorD(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001405F1310
void GFXUTIL_SetMotionVectorC(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001405F13B0
void GFXUTIL_SetBallistic(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001405F1450
void sub_00000001405F1570(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001405F1570
void GFXUTIL_SetMotionFlag10(void* pArg1, int nArg2);   // 0x00000001405F1630
void GFXUTIL_SetMotionParams(UNIT* pUnit, int nFirst, int nSecond);   // 0x00000001405F16B0
int GFXUTIL_GetMotionFirstParam(void* pObject);   // 0x00000001405F1710
void GFXUTIL_ClearMotionFlagTwo(void* pObject);   // 0x00000001405F1750
void GFXUTIL_UpdateMotion(UNIT* pArg1, float fArg2);   // 0x00000001405F1790
void sub_00000001405F1D90(UNIT* pArg1, float fArg2);   // 0x00000001405F1D90
void GFXUTIL_SetMotionFlag1(void* pObject);   // 0x00000001405F22C0
int sub_00000001405F2300(void* pArg1);   // 0x00000001405F2300
void GFXUTIL_ReplaceMotionFlag1With8(UNIT* pArg1);   // 0x00000001405F2350
int GFXUTIL_TestMotionFlags(void* pArg1);   // 0x00000001405F23A0
void GFXUTIL_SetMotionFlagMask(UNIT* pUnit, int bSet);   // 0x00000001405F23F0
int sub_00000001405F2450(void* pArg1);   // 0x00000001405F2450
void sub_00000001405F24A0(UNIT* pArg1);   // 0x00000001405F24A0
void sub_00000001405F2560(UNIT* pArg1);   // 0x00000001405F2560
void* sub_00000001405F2C20(Object_1405F2C20* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001405F2C20

// VideoDecoder.cpp
void* sub_0000000143F983F0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F983F0
void VideoDecoder_DecodeYCbCrBuffer420(Object_143F98490_1* pArg1, Object_143F98490_2* image);   // 0x0000000143F98490
void sub_0000000143F996D0(Object_143F996D0* pArg1);   // 0x0000000143F996D0
unsigned char sub_0000000143F997B0(Object_143F997B0* pArg1, void* pArg2, unsigned char nArg3, void* pArg4);   // 0x0000000143F997B0
bool DecodeFrame(D2VideoDecoderStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000143F998C0

// VideoReader.cpp
void VideoReader_FlipBuffers(Object_143EC6F10_1* pArg1, unsigned char nArg2);   // 0x0000000143EC6F10
void sub_0000000143EC7200(Object_143EC7200* pArg1);   // 0x0000000143EC7200
unsigned char sub_0000000143EC7240(D2VideoReaderStrc* pArg1, void* pArg2);   // 0x0000000143EC7240
void sub_0000000143EC7320(Object_143EC7320* pArg1);   // 0x0000000143EC7320
int sub_0000000143EC7800(Holder* pHolder, unsigned long long* pSize, unsigned long long* pCapacity);   // 0x0000000143EC7800

// VideoStateMkv.cpp
void* sub_0000000143EC8070(Object_143EC8070* pArg1);   // 0x0000000143EC8070
void* sub_0000000143EC80E0(Object_143EC80E0* pArg1);   // 0x0000000143EC80E0
void* sub_0000000143EC8150(Object_143EC8150* pArg1, int nArg2, int nArg3, void* pArg4);   // 0x0000000143EC8150
bool sub_0000000143EC8270(Object_143EC8270* pArg1, unsigned int nArg2);   // 0x0000000143EC8270
unsigned char sub_0000000143EC8320(Object_143EC8320* pArg1, void* pArg2);   // 0x0000000143EC8320
int sub_0000000143EC8380(Object_143EC8380* pArg1, void* pArg2);   // 0x0000000143EC8380
bool sub_0000000143EC85C0(Object_143EC85C0* pArg1);   // 0x0000000143EC85C0
void sub_0000000143EC8610(Object_143EC8610* pArg1, void* pArg2);   // 0x0000000143EC8610
void sub_0000000143EC86E0(Object_143EC86E0* pArg1);   // 0x0000000143EC86E0
bool sub_0000000143EC8830(Object_143EC8830* pArg1);   // 0x0000000143EC8830
int sub_0000000143EC88B0(void*);   // 0x0000000143EC88B0
bool sub_0000000143EC8940(Object_143EC8940* pArg1, int nArg2, long long nArg3, Object_143EC8940_1* pArg4);   // 0x0000000143EC8940
void sub_0000000143EC8C30(Object_143EC8C30* pArg1);   // 0x0000000143EC8C30
unsigned char sub_0000000143EC8E50(Object_143EC8E50_1* pArg1, Object_143EC8E50* pArg2);   // 0x0000000143EC8E50
void sub_0000000143EC93F0(Object_143EC93F0* pArg1);   // 0x0000000143EC93F0
bool sub_0000000143EC94C0(Object_143EC94C0* pArg1);   // 0x0000000143EC94C0
int sub_0000000143EC9780(Object_143EC9780* pArg1);   // 0x0000000143EC9780
void* sub_0000000143EC9F20(Object_143EC9F20* pArg1);   // 0x0000000143EC9F20
void* sub_0000000143EC9F90(Object_143EC9F90* pArg1);   // 0x0000000143EC9F90
void* sub_0000000143ECA010(Object_143ECA010* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143ECA010
void* sub_0000000143ECA410(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143ECA410
void* sub_0000000143ECAA80(Object_143ECAA80* pArg1);   // 0x0000000143ECAA80
void* sub_0000000143ECAB10(Object_143ECAB10* pArg1);   // 0x0000000143ECAB10
void* sub_0000000143ECAE00(Object_143ECAE00* pArg1, Object_143ECAE00_1* pArg2);   // 0x0000000143ECAE00
void* sub_0000000143ECAE90(Object_143ECAE90* pArg1, Object_143ECAE90_1* pArg2);   // 0x0000000143ECAE90
void sub_0000000143ECB6B0(Object_143ECB6B0* pArg1, unsigned char nArg2);   // 0x0000000143ECB6B0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* Min(void*, void*);   // 0x0000000140344000
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140348910(void*);   // 0x0000000140348910
void* sub_0000000140348A60(void*);   // 0x0000000140348A60
bool sub_000000014034D340(bcErrorRecord*, const char*, ...);   // 0x000000014034D340
bool sub_000000014034D470(bcErrorRecord*, const char*);   // 0x000000014034D470
void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_0000000140356FE0(unsigned char);   // 0x0000000140356FE0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
int sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
int bcSNPrintf(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140363580(void*);   // 0x0000000140363580
void sub_0000000140366C50(void*, void*);   // 0x0000000140366C50
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
void sub_0000000140367810(void*, void*);   // 0x0000000140367810
void* sub_0000000140367860(void*, void*);   // 0x0000000140367860
int UnitGetControlIndex();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
int sub_000000014036A030();   // 0x000000014036A030
unsigned char GameGetVersion();   // 0x000000014036B020
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void sub_0000000140395260(void*, void*);   // 0x0000000140395260
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
int CUNIT_IsSelectedUnit(UNIT*);   // 0x000000014039D3B0
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140405A10(void*, UNIT*);   // 0x0000000140405A10
void sub_0000000140405F00(void*, void*, void*, float, Object_14040E680*);   // 0x0000000140405F00
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_000000014040F410(void*);   // 0x000000014040F410
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
void* DLIGHTMAP_MakeLightEntry(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void DLIGHTMAP_ReleaseLight(Object_140468C10*);   // 0x0000000140468C10
void DLIGHTMAP_SetLightSize(Object_140468D10*, int);   // 0x0000000140468D10
void* sub_000000014046CB80(void*);   // 0x000000014046CB80
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
bool sub_0000000140481490();   // 0x0000000140481490
void sub_00000001404851A0(void*, void*);   // 0x00000001404851A0
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void* PalShiftGetMonsterTable(void*);   // 0x0000000140498BA0
void* sub_0000000140499080();   // 0x0000000140499080
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void sub_00000001404E6130(void*, int, int);   // 0x00000001404E6130
void sub_00000001404E6560(int, int, void*);   // 0x00000001404E6560
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_00000001405047A0(void*, void*);   // 0x00000001405047A0
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140535F90(unsigned char);   // 0x0000000140535F90
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void* sub_0000000140538FA0(void*, void*);   // 0x0000000140538FA0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000140539180(void*);   // 0x0000000140539180
void* sub_0000000140539370(void*);   // 0x0000000140539370
void* sub_00000001405393B0(void*, unsigned char);   // 0x00000001405393B0
void sub_0000000140539610(void*);   // 0x0000000140539610
void* sub_00000001405396A0(void*, void*);   // 0x00000001405396A0
void* sub_0000000140539700(void*, void*);   // 0x0000000140539700
bool sub_0000000140539790(void*);   // 0x0000000140539790
void* sub_00000001405397D0(void*);   // 0x00000001405397D0
void* sub_0000000140539830(void*);   // 0x0000000140539830
void* GetData(void*);   // 0x0000000140539C20
int sub_0000000140539C40();   // 0x0000000140539C40
void* sub_0000000140546300(void*, void*);   // 0x0000000140546300
void sub_00000001405463F0(void*, void*);   // 0x00000001405463F0
bool sub_0000000140546570(bcErrorRecord*, const void*);   // 0x0000000140546570
bool sub_0000000140546760(bcErrorRecord*, void* const&);   // 0x0000000140546760
void* sub_0000000140546DB0(void*);   // 0x0000000140546DB0
void sub_0000000140546E80(void*, int);   // 0x0000000140546E80
void sub_0000000140547020();   // 0x0000000140547020
void sub_0000000140547030(void*);   // 0x0000000140547030
void sub_0000000140547050(void*);   // 0x0000000140547050
void sub_0000000140547060(void*, void*);   // 0x0000000140547060
void sub_0000000140547070(void*);   // 0x0000000140547070
void sub_0000000140547080(void*);   // 0x0000000140547080
void sub_00000001405471D0(void*, void*, unsigned char);   // 0x00000001405471D0
void sub_0000000140547250(void*, void*, unsigned char);   // 0x0000000140547250
void sub_0000000140547390(void*, void*);   // 0x0000000140547390
bool sub_00000001405473D0(void*, void*, void*, int, int);   // 0x00000001405473D0
int sub_0000000140547580(void*, int);   // 0x0000000140547580
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void* sub_00000001405479C0(void*, void*);   // 0x00000001405479C0
void* sub_0000000140547A60(void*, void*, void*);   // 0x0000000140547A60
void* sub_0000000140547B70(void*, void*, void*);   // 0x0000000140547B70
void* sub_0000000140547D50(void*);   // 0x0000000140547D50
void* sub_0000000140547D80(void*, void*, void*);   // 0x0000000140547D80
void* sub_0000000140547EE0(void*, void*, void*);   // 0x0000000140547EE0
void* sub_0000000140548120(void*, void*);   // 0x0000000140548120
void sub_00000001405482A0(void*, int);   // 0x00000001405482A0
void* sub_0000000140548540(void*, void*, void*);   // 0x0000000140548540
void sub_0000000140548580(void*);   // 0x0000000140548580
void* sub_00000001405485B0(void*, void*, void*);   // 0x00000001405485B0
void* sub_00000001405485F0(void*);   // 0x00000001405485F0
void* sub_00000001405486F0(void*);   // 0x00000001405486F0
void sub_0000000140548830(void*, void*);   // 0x0000000140548830
void sub_0000000140548BD0(void*);   // 0x0000000140548BD0
void sub_0000000140548C20(void*, void*);   // 0x0000000140548C20
void sub_0000000140549740(void*, void*);   // 0x0000000140549740
int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000140549A00(void*);   // 0x0000000140549A00
void* sub_0000000140549D10(void*);   // 0x0000000140549D10
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void* sub_0000000140549D50(void*);   // 0x0000000140549D50
void sub_0000000140549DB0(void*, void*);   // 0x0000000140549DB0
void sub_0000000140549DF0(void*, void*);   // 0x0000000140549DF0
void sub_000000014054A030(void*, void*);   // 0x000000014054A030
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void sub_000000014054A950(void*, void*);   // 0x000000014054A950
bool sub_000000014054AA80(void*);   // 0x000000014054AA80
bool sub_000000014054AAC0(void*);   // 0x000000014054AAC0
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
void* sub_000000014054AC70(void*);   // 0x000000014054AC70
void* sub_000000014054AC90(void*);   // 0x000000014054AC90
void* sub_000000014054ACB0(void*);   // 0x000000014054ACB0
int sub_000000014054B000(void*);   // 0x000000014054B000
void* sub_000000014054B7A0(void*);   // 0x000000014054B7A0
void* sub_000000014054BB20(void*);   // 0x000000014054BB20
void* sub_000000014054BB40(void*);   // 0x000000014054BB40
void sub_000000014054BBA0(void*);   // 0x000000014054BBA0
void* sub_000000014054BC00(void*);   // 0x000000014054BC00
void* sub_000000014054BC70(void*);   // 0x000000014054BC70
void* sub_000000014054BCA0(void*);   // 0x000000014054BCA0
void* sub_000000014054BE60(void*, void*, void*, void*);   // 0x000000014054BE60
void* sub_000000014054C320(void*);   // 0x000000014054C320
void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
bool sub_000000014054C700();   // 0x000000014054C700
bool sub_00000001405581D0(bcErrorRecord*, const char*, ...);   // 0x00000001405581D0
bool sub_0000000140558430(bcErrorRecord*, const char*, ...);   // 0x0000000140558430
void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40
void* sub_00000001405F2E30(void*);   // 0x00000001405F2E30
void sub_00000001405F2E90(void*, void*);   // 0x00000001405F2E90
void GFXUTIL_CopyCompCode(void*, void*);   // 0x00000001405F2EF0
bool sub_00000001405F78C0(bcErrorRecord*, const char*, const void*);   // 0x00000001405F78C0
bool sub_00000001405F7A20(void*, void*, const void*);   // 0x00000001405F7A20
void* sub_00000001405F7BD0(void*);   // 0x00000001405F7BD0
void* sub_00000001405F7C00(void*, void*);   // 0x00000001405F7C00
bool sub_00000001406088E0(bcErrorRecord*, const char*, ...);   // 0x00000001406088E0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void DUNGEON_ClientToGameSubtileCoords(void*, void*);   // 0x00000001409D1370
void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D25F0(void*);   // 0x00000001409D25F0
int sub_00000001409D3120(void*);   // 0x00000001409D3120
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
void PATH_SetDirection(void*, unsigned char);   // 0x00000001409E8B60
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
int sub_00000001409F4090(UNIT*);   // 0x00000001409F4090
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4810(void*);   // 0x00000001409F4810
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
int sub_00000001409F5AE0(void*);   // 0x00000001409F5AE0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetPrecisionX(UNIT*);   // 0x00000001409F6BB0
int UNITS_GetPrecisionY(UNIT*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(const UNIT*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
int UNITS_GetOverlayHeight(UNIT*);   // 0x00000001409FCB60
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
int ITEMS_GetAltGfx(UNIT*);   // 0x0000000140A41E30
int sub_0000000140A426B0(UNIT*);   // 0x0000000140A426B0
unsigned char ItemGetInvGfxIndex(UNIT*);   // 0x0000000140A44620
bool ITEMS_GetVarInvGfxCount(UNIT*);   // 0x0000000140A46390
void* sub_0000000140A46450(void*, int);   // 0x0000000140A46450
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void D2Common_10885_COMPOSIT_unk(UNIT*, char*, int*, void*, int, int, D2InventoryStrc*, int, bool);   // 0x0000000140AEE770
int COMPOSIT_GetWeaponClassId(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
int COMPOSIT_IsArmorComponent(unsigned char);   // 0x0000000140AEF020
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
void* sub_0000000140B09CA0(unsigned char, int, int);   // 0x0000000140B09CA0
void* sub_0000000140B09D40(unsigned char, int, int);   // 0x0000000140B09D40
void* sub_0000000140B09DE0(unsigned char, int, int);   // 0x0000000140B09DE0
void* sub_0000000140B09E80(unsigned char, unsigned char);   // 0x0000000140B09E80
void* sub_0000000140B09ED0(unsigned char, int);   // 0x0000000140B09ED0
int sub_0000000140B19760(UNIT*, unsigned int, unsigned int);   // 0x0000000140B19760
int sub_0000000140B19960(unsigned char, int, unsigned int, unsigned int);   // 0x0000000140B19960
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void PaletteToRgba(unsigned char*, unsigned int*, int, int, bool);   // 0x0000000141000C40
int sub_0000000141000DC0(void*, int, int, int, int, int, void*);   // 0x0000000141000DC0
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void sub_0000000141001A90(void*, int, int);   // 0x0000000141001A90
void sub_0000000141001BE0(void*, int, int, unsigned char);   // 0x0000000141001BE0
void sub_0000000141002820(void*, unsigned char, unsigned char);   // 0x0000000141002820
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void* sub_0000000141017B20(void*, void*);   // 0x0000000141017B20
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014103D6B0(void*, void*);   // 0x000000014103D6B0
void* sub_000000014103D810(void*);   // 0x000000014103D810
void* sub_000000014103D930(Object_14103D930*);   // 0x000000014103D930
void sub_000000014103DB50(void*);   // 0x000000014103DB50
void sub_000000014103DB90(void*);   // 0x000000014103DB90
void sub_000000014103DC30(void*);   // 0x000000014103DC30
void sub_000000014103DC50(void*);   // 0x000000014103DC50
void* sub_000000014103DD30(void*);   // 0x000000014103DD30
void* sub_000000014103E2A0(void*);   // 0x000000014103E2A0
void* Static_141102A90(void*, int);   // 0x0000000141102A90
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
unsigned int GetUIScale();   // 0x0000000141416E20
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
bool sub_000000014155CF10();   // 0x000000014155CF10
bool sub_0000000141564470(bcErrorRecord*, void*const&);   // 0x0000000141564470
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
int sub_0000000141567FD0(void*);   // 0x0000000141567FD0
float GetScale_14019F160();   // 0x000000014158F060
void* sub_000000014158F420();   // 0x000000014158F420
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
int sub_00000001415B69A0(Object_1415B69A0*);   // 0x00000001415B69A0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B7020(Object_1415B7020*);   // 0x00000001415B7020
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_00000001416CC960();   // 0x00000001416CC960
void sub_00000001416CC970(int);   // 0x00000001416CC970
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void* sub_00000001416D3EA0(int);   // 0x00000001416D3EA0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_0000000141969FA0();   // 0x0000000141969FA0
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141975770(void*, void*, int);   // 0x0000000141975770
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
Object_143EC6F10_2 sub_00000001419A9070(Object_1419A9070_2*, void*, void*, int, void*);   // 0x00000001419A9070
int sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
void* sub_00000001419A91F0(Object_1419A91F0*, void*);   // 0x00000001419A91F0
void* sub_0000000141A16B40(Object_141A16B40*);   // 0x0000000141A16B40
void sub_0000000141A16B70(Object_141A16B70*);   // 0x0000000141A16B70
void* sub_0000000141A16BA0(Object_141A16BA0_1*, void*, Object_141A16BA0*);   // 0x0000000141A16BA0
void* sub_0000000141A185D0(void*);   // 0x0000000141A185D0
void* sub_0000000141A186A0(void*, void**);   // 0x0000000141A186A0
int sub_0000000141A1A510(void*);   // 0x0000000141A1A510
int sub_0000000141A1A530(void*);   // 0x0000000141A1A530
void* sub_0000000141A1A5D0(void*);   // 0x0000000141A1A5D0
long long sub_0000000141A1A640(void*);   // 0x0000000141A1A640
double sub_0000000141A1DA70(Object_141A1DA70*);   // 0x0000000141A1DA70
int sub_0000000141A1EAA0(Object_141A1EAA0*);   // 0x0000000141A1EAA0
void* sub_0000000141A1EBA0(Object_141A1EBA0*, unsigned int);   // 0x0000000141A1EBA0
void* sub_0000000141A22230(Object_141A22230*);   // 0x0000000141A22230
bool sub_0000000141A24780(void*);   // 0x0000000141A24780
int sub_0000000141A249F0(Object_141A249F0*, void**);   // 0x0000000141A249F0
int sub_0000000141A24BC0(void*, void*, void*);   // 0x0000000141A24BC0
void* sub_0000000141A28AE0(void*, void*, Object_141A28AE0*);   // 0x0000000141A28AE0
int sub_0000000141A291D0(Object_141A291D0*);   // 0x0000000141A291D0
void* sub_0000000141A2A4D0(void*);   // 0x0000000141A2A4D0
void* sub_0000000141A2A4F0(void*);   // 0x0000000141A2A4F0
void* sub_0000000141A2A5E0(void*);   // 0x0000000141A2A5E0
void* sub_0000000141A2A700(void*, void*);   // 0x0000000141A2A700
bool sub_0000000141A35A60(void*);   // 0x0000000141A35A60
int sub_0000000142AE5380();   // 0x0000000142AE5380
void sub_0000000142B3F6D0(void*, void*);   // 0x0000000142B3F6D0
int sub_0000000142B58FC0(void*, int);   // 0x0000000142B58FC0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void* sub_00000001431E4B60(void*);   // 0x00000001431E4B60
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_00000001436EDCA0(void*, unsigned char);   // 0x00000001436EDCA0
void* sub_00000001436EDD40(void*);   // 0x00000001436EDD40
void sub_00000001436EDD70(void*, void*, unsigned int);   // 0x00000001436EDD70
void* CreateCursorFromImages(Image_1405374B0*, unsigned int, Size_1405374B0, int, Point_1405374B0);   // 0x00000001436F0450
void* sub_00000001436F0930(void*);   // 0x00000001436F0930
void sub_00000001436F09A0(void*);   // 0x00000001436F09A0
int sub_0000000143701630();   // 0x0000000143701630
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
void* sub_000000014378ED50(void*);   // 0x000000014378ED50
void* sub_000000014378F020(void*);   // 0x000000014378F020
void sub_000000014378FC10();   // 0x000000014378FC10
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D55F0(void*, unsigned long long);   // 0x00000001437D55F0
void* sub_00000001437D56A0(unsigned long long);   // 0x00000001437D56A0
void sub_00000001437D57B0(void*, unsigned long long);   // 0x00000001437D57B0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
unsigned int sub_00000001437DE470(void*, unsigned int, unsigned int);   // 0x00000001437DE470
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int D2CMPSpriteValidate(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143E931D0(Object_143EACD00*);   // 0x0000000143E931D0
int sub_0000000143E935E0();   // 0x0000000143E935E0
int sub_0000000143E936C0(int, int, int);   // 0x0000000143E936C0
void* sub_0000000143E93F90(void*);   // 0x0000000143E93F90
int sub_0000000143EABC90(unsigned int, int, int, int);   // 0x0000000143EABC90
int sub_0000000143EABEF0(unsigned int, int);   // 0x0000000143EABEF0
void CelDraw(CelContext_1405374B0*, int, int, int, int, long long, int, int, void*, void*, void*);   // 0x0000000143EAC350
Cel* CelContextGetCel(CelContext_1405374B0*);   // 0x0000000143EACD00
int sub_0000000143EACDD0(void*);   // 0x0000000143EACDD0
int sub_0000000143EACE30(void*);   // 0x0000000143EACE30
int sub_0000000143EACE90(void*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0
int CelFileGetFrameCount(CelFile*);   // 0x0000000143EACFB0
int CelFileGetDirectionCount(CelFile*);   // 0x0000000143EAD010
void sub_0000000143EC7B50(void*, void*);   // 0x0000000143EC7B50
bool sub_0000000143EC7C00(Object_143EC7C00*, long long);   // 0x0000000143EC7C00
void* sub_0000000143EC7C70(Object_143EC7C70*, int, int);   // 0x0000000143EC7C70
void sub_0000000143EC7DC0(void*, void*, void*, void*);   // 0x0000000143EC7DC0
unsigned char sub_0000000143EC7FF0(void*);   // 0x0000000143EC7FF0
void sub_0000000143EC8880(void*, unsigned char);   // 0x0000000143EC8880
void* sub_0000000143ECA250(void*);   // 0x0000000143ECA250
void* sub_0000000143ECA260(void*);   // 0x0000000143ECA260
void* sub_0000000143ECA340(void*);   // 0x0000000143ECA340
void* sub_0000000143ECAA10(void*, void*);   // 0x0000000143ECAA10
void sub_0000000143ECAAC0(void*);   // 0x0000000143ECAAC0
void sub_0000000143ECAD20(void*, void*);   // 0x0000000143ECAD20
void sub_0000000143ECAD80(void*, void*);   // 0x0000000143ECAD80
void* sub_0000000143ECADE0(void*, void*);   // 0x0000000143ECADE0
void* sub_0000000143ECAFA0(void*);   // 0x0000000143ECAFA0
void* sub_0000000143ECAFC0(void*);   // 0x0000000143ECAFC0
void* sub_0000000143ECAFE0(void*);   // 0x0000000143ECAFE0
int sub_0000000143ECB690(void*);   // 0x0000000143ECB690
void* sub_0000000143ECBD30(void*, void*);   // 0x0000000143ECBD30
void* sub_0000000143ECC170(void*);   // 0x0000000143ECC170
void sub_0000000143ECC450(void*);   // 0x0000000143ECC450
void sub_0000000143ECC4A0(void*);   // 0x0000000143ECC4A0
void sub_0000000143ECC4F0(void*, void*);   // 0x0000000143ECC4F0
void sub_0000000143ECC580(void*, void*);   // 0x0000000143ECC580
void* sub_0000000143F9A260(void*, void*);   // 0x0000000143F9A260
void* sub_0000000143F9A5E0(void*);   // 0x0000000143F9A5E0
void* sub_0000000143F9A5F0(void*, void*);   // 0x0000000143F9A5F0
void sub_0000000143F9A7F0(void*, void*);   // 0x0000000143F9A7F0
void* sub_0000000143F9B2D0(void*);   // 0x0000000143F9B2D0
int sub_0000000143F9B350(int);   // 0x0000000143F9B350
void* sub_00000001442AEA00(Object_1442AEA00*);   // 0x00000001442AEA00
void* sub_00000001442AEA50(Object_1442AEA50*);   // 0x00000001442AEA50
int sub_00000001442AEAB0(void*);   // 0x00000001442AEAB0
int sub_00000001442AEEE0(void*, void*, void*, int, int);   // 0x00000001442AEEE0
int sub_00000001442AF230(void*, void*, int, void*, int);   // 0x00000001442AF230
void* sub_00000001442AF310(void*, void*);   // 0x00000001442AF310
void* sub_00000001442AF7D0();   // 0x00000001442AF7D0
void* sub_00000001442B1600();   // 0x00000001442B1600
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0
