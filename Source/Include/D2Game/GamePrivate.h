#pragma once
// What the files of D2Game/Game share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2R/Quest.h"

enum class GameVersion : unsigned char { Invalid = 0, Original = 1, First = Original, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_140BA5570;
struct Array_140BA5750;
struct Array_140DAA1E0;
struct Buffer;
struct D2AssertSite;
struct D2ClientFunction;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DurationStrc;
struct D2DynamicPathStrc;
struct D2Element;
struct D2ElementAllocator;
struct D2ElementVector_140C8BBE0;
struct D2ElementVector_140C8BE80;
struct D2EventTablePtr;
struct D2EventTimerStrc;
struct D2GameCallback;
struct D2GlobalInitParams;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2LocalMsg;
struct D2MessageCallback;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2MsgServerStrc;
struct D2NewGameStrc;
struct D2PathStrc;
struct D2PlayerDataStrc;
struct D2QueuedMsg;
struct D2RealmStrc;
struct D2SkillListStrc;
struct D2SkillRowStrc;
struct D2SkillRowsStrc;
struct D2SkillStrc;
struct D2StatListStrc;
struct D2StringView;
struct D2TelemetryEntryStrc;
struct D2TimeSpecStrc;
struct D2TimeStrc;
struct D2UnitStrc;
struct Element_140BA5570;
struct Element_140BA5750;
struct Game;
struct IAllocator;
struct Object_140387700;
struct Object_140472C10;
struct Object_140485AA0;
struct Object_140647610_Arg3;
struct Object_14090AF00;
struct Object_14090C2A0;
struct Object_14090C5E0;
struct Object_14090CA40;
struct Object_14090CA40_1;
struct Object_14090D1D0;
struct Object_14090DE40;
struct Object_14090DE70;
struct Object_14090DFD0;
struct Object_1409156D0_2;
struct Object_1409D5AE0;
struct Object_140A04F50;
struct Object_140A0D9D0_1;
struct Object_140A18BF0;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A3EBC0;
struct Object_140B97F80_1;
struct Object_140B98EB0;
struct Object_140B99150_1;
struct Object_140B99300;
struct Object_140B99300_1;
struct Object_140B99370;
struct Object_140B993D0;
struct Object_140B99A50;
struct Object_140B9A2A0;
struct Object_140B9AD40_1;
struct Object_140B9C9B0;
struct Object_140B9ECC0;
struct Object_140B9ED50;
struct Object_140B9EDE0;
struct Object_140B9FE90;
struct Object_140B9FF20;
struct Object_140B9FFE0;
struct Object_140BA0860;
struct Object_140BA0860_1;
struct Object_140BA0B20;
struct Object_140BA1A80;
struct Object_140BA2140;
struct Object_140BA21B0;
struct Object_140BA21D0;
struct Object_140BA2280;
struct Object_140BA2280_1;
struct Object_140BA22F0;
struct Object_140BA22F0_1;
struct Object_140BA2620;
struct Object_140BA2B50;
struct Object_140BA2B50_1;
struct Object_140BA2BA0;
struct Object_140BA2C50_1;
struct Object_140BA2C50_2;
struct Object_140BA2CC0;
struct Object_140BA2CC0_1;
struct Object_140BA2DD0;
struct Object_140BA37D0;
struct Object_140BA37D0_1;
struct Object_140BA3A40;
struct Object_140BA3BA0;
struct Object_140BA3D80;
struct Object_140BA3FD0;
struct Object_140BA41A0;
struct Object_140BA41D0;
struct Object_140BA54F0;
struct Object_140BA69F0;
struct Object_140BA69F0_1;
struct Object_140BA7130;
struct Object_140BA7F00_Arg3;
struct Object_140BA8790;
struct Object_140BA93D0;
struct Object_140BA9EE0;
struct Object_140BAA210;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140C78580;
struct Object_140C7A630_1;
struct Object_140C7C2D0;
struct Object_140C80D30;
struct Object_140C82090_1;
struct Object_140C83480;
struct Object_140C834B0;
struct Object_140C83610;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C83740;
struct Object_140C83770;
struct Object_140C837A0;
struct Object_140C83A00;
struct Object_140C83B00;
struct Object_140C83DE0;
struct Object_140C83EC0;
struct Object_140C83EF0;
struct Object_140C83F30;
struct Object_140C83F60;
struct Object_140C83FA0;
struct Object_140C84910;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C84BF0;
struct Object_140C84C20;
struct Object_140C84CA0_1;
struct Object_140C84CA0_2;
struct Object_140C84FB0_1;
struct Object_140C86070;
struct Object_140C86120;
struct Object_140C86880;
struct Object_140C868E0;
struct Object_140C86920;
struct Object_140C86960;
struct Object_140C871D0;
struct Object_140C872A0;
struct Object_140C872A0_2;
struct Object_140C886F0;
struct Object_140C8A990;
struct Object_140C8A990_1;
struct Object_140C8AA30;
struct Object_140C8AA30_1;
struct Object_140C8AD80;
struct Object_140C8B4F0;
struct Object_140C8B4F0_1;
struct Object_140C8B580;
struct Object_140C8B5F0;
struct Object_140C8B6A0;
struct Object_140C8BA80;
struct Object_140C8BAF0;
struct Object_140C8C170;
struct Object_140C8C170_1;
struct Object_140C8C1E0;
struct Object_140C8C1E0_1;
struct Object_140C8E900_1;
struct Object_140C8F6E0;
struct Object_140C8F930;
struct Object_140C900A0;
struct Object_140C900A0_3;
struct Object_140C903A0;
struct Object_140C90A60;
struct Object_140C926F0;
struct Object_140C926F0_1;
struct Object_140C92770;
struct Object_140C92770_1;
struct Object_140C92890;
struct Object_140C92980;
struct Object_140C93370_1;
struct Object_140C93370_2;
struct Object_140C94090;
struct Object_140C941A0_1;
struct Object_140C942D0;
struct Object_140C942D0_2;
struct Object_140C9AB00;
struct Object_140C9ED20;
struct Object_140D7DFD0;
struct Object_140D7E210_2;
struct Object_140D81190;
struct Object_140D81690;
struct Object_140D866F0;
struct Object_140D867D0_3;
struct Object_140D8A2C0;
struct Object_140D8A830;
struct Object_140D996D0;
struct Object_140D9B510_4;
struct Object_140D9B790_1;
struct Object_140D9DFB0_1;
struct Object_140DA5BB0;
struct Object_140DA80A0;
struct Object_140DA8330;
struct Object_140DA8800;
struct Object_140DA8A20;
struct Object_140DA8A20_1;
struct Object_140DA8B10;
struct Object_140DA8B10_1;
struct Object_140DA8E80;
struct Object_140DA8F70;
struct Object_140DA9050;
struct Object_140DAA620;
struct Object_140DAA750;
struct Object_140DAA7A0;
struct Object_140E7F300;
struct Object_140E7F4E0;
struct Object_140E7F720;
struct Object_140E7F910;
struct Object_140E7F9F0;
struct Object_140E7FC10;
struct Object_140E80040;
struct Object_140E800B0;
struct Object_1419F3B90;
struct Registry_1409A3300;
struct Unit;

// CCmd.cpp
void ProcessSystemMessage(Object_140DA5BB0* pArg1, int nArg2);   // 0x0000000140DA5BB0
void ProcessClientMessage(unsigned char* pData, int nSize, bool bKeepTime, const D2MessageCallback& pfnRetry);   // 0x0000000140DA6910
void sub_0000000140DA6B90();   // 0x0000000140DA6B90
int sub_0000000140DA6CC0(char* pArg1, int nArg2);   // 0x0000000140DA6CC0
long long sub_0000000140DA7720(void* pArg1, void* pArg2);   // 0x0000000140DA7720
void* sub_0000000140DA80A0(void* pArg1, void* pArg2, Object_140DA80A0* pArg3, unsigned char nArg4);   // 0x0000000140DA80A0
void* sub_0000000140DA8330(Object_140DA8330* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DA8330
void* sub_0000000140DA8800(Object_140DA8800* pArg1, void* pArg2);   // 0x0000000140DA8800
void* sub_0000000140DA8A20(Object_140DA8A20* pArg1, Object_140DA8A20_1* pArg2);   // 0x0000000140DA8A20
void* sub_0000000140DA8B10(Object_140DA8B10* pArg1, Object_140DA8B10_1* pArg2);   // 0x0000000140DA8B10
void sub_0000000140DA8E80(Object_140DA8E80* pArg1);   // 0x0000000140DA8E80
void* sub_0000000140DA8F70(Object_140DA8F70* pArg1);   // 0x0000000140DA8F70
void* sub_0000000140DA9050(Object_140DA9050** pArg1);   // 0x0000000140DA9050
void* sub_0000000140DA9B50(void* pObject, unsigned int nFlags);   // 0x0000000140DA9B50
void sub_0000000140DAA1E0(Array_140DAA1E0* pThis, Array_140DAA1E0* pOther);   // 0x0000000140DAA1E0
void* sub_0000000140DAA400(void* pArg1, int nArg2, unsigned long long nArg3);   // 0x0000000140DAA400
void sub_0000000140DAA450(void*);   // 0x0000000140DAA450
void sub_0000000140DAA620(Object_140DAA620* pArg1);   // 0x0000000140DAA620

// Clients.cpp
D2GameStrc* ClientGetGame(D2ClientStrc* pArg1);   // 0x0000000140C82120
int ClientGetID(int* pArg1);   // 0x0000000140C82180
void sub_0000000140C821E0(D2ClientStrc* hClient, UNIT* hUnit, Object_140C9ED20* ptGame, ROOM* hRoom, int nArg5, int nArg6);   // 0x0000000140C821E0
void sub_0000000140C82790(D2ClientStrc* pArg1, UNIT* pArg2);   // 0x0000000140C82790
UNIT* ClientGetControlUnit(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C82910
void* ClientGetCachedUnit(D2GameStrc* pArg1, D2ClientStrc* pArg2);   // 0x0000000140C82A00
void ClientSetCachedUnit(D2ClientStrc* pArg1, UNIT* pArg2);   // 0x0000000140C82AE0
int sub_0000000140C82BB0(void* pArg1, void* pArg2);   // 0x0000000140C82BB0
void ClientSetPlayerUnit(D2ClientStrc* pArg1, UNIT* pArg2);   // 0x0000000140C82C40
void sub_0000000140C82D00(void* pArg1, D2ClientStrc* pArg2, int nArg3);   // 0x0000000140C82D00
void sub_0000000140C82E50(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C82E50
void* sub_0000000140C83010(D2ClientStrc* pArg1, int nArg2, void* pArg3);   // 0x0000000140C83010
void* ClientGetPlayerName(void* pArg1);   // 0x0000000140C831A0
int ClientGetClassId(void* pArg1);   // 0x0000000140C83200
void ClientSetClassId(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C83260
void ClientSetSaveFlags(D2ClientStrc* pArg1, unsigned short nArg2);   // 0x0000000140C83290
unsigned short ClientGetSaveFlags(D2ClientStrc* pArg1);   // 0x0000000140C832C0
void ClientToggleFlag(D2ClientStrc* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140C832F0
int ClientTestFlag(D2ClientStrc* pArg1, unsigned short nArg2);   // 0x0000000140C83360
void CLIENTS_UpdateCharacterProgression(D2ClientStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140C833A0
unsigned short ClientGetGuildFlags(Object_140C83480* pArg1);   // 0x0000000140C83480
void ClientSetGuildFlags(Object_140C834B0* pArg1, unsigned short nArg2);   // 0x0000000140C834B0
void* ClientGetGuildTag(void* pArg1, void* pArg2);   // 0x0000000140C834F0
void* ClientSetGuildTag(void* pArg1, void* pArg2);   // 0x0000000140C83540
void ClientGetGuildName(void* pArg1, void* pArg2);   // 0x0000000140C83590
void ClientSetGuildName(void* pArg1, void* pArg2);   // 0x0000000140C835D0
void ClientGetGuildColorAndEmblem(void* pArg1, Object_140C83610* pArg2, Object_140C83610_2* pArg3, Object_140C83610_3* pArg4);   // 0x0000000140C83610
void ClientSetGuildColorAndEmblem(void* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140C83680
void ClientSetExpLoss(void* pArg1, int nArg2);   // 0x0000000140C836E0
int ClientGetExpLoss(Object_140C83740* pArg1);   // 0x0000000140C83740
bool ClientGetSwitchWeapon(Object_140C83770* pArg1);   // 0x0000000140C83770
void ClientSetWeaponSwitch(Object_140C837A0* pArg1, unsigned char nArg2);   // 0x0000000140C837A0
bool ClientGetAct(D2ClientStrc* pArg1);   // 0x0000000140C837D0
void ClientSetAct(void* pArg1, unsigned char bAct);   // 0x0000000140C83830
unsigned char ClientGetActCopy(void* pArg1);   // 0x0000000140C83930
void ClientSetActCopy(void* pArg1, unsigned char nArg2);   // 0x0000000140C83990
void ClientSetHotkeySkill(Object_140C83A00* hClient, int nArg2, unsigned int nArg3, int nArg4, int nArg5);   // 0x0000000140C83A00
void ClientGetHotkeySkill(Object_140C83B00* hClient, int nArg2, int* pArg3, int* pArg4, int* pArg5);   // 0x0000000140C83B00
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc* pClient);   // 0x0000000140C83BD0
void ClientSetPacketNode(void* pArg1, void* pArg2);   // 0x0000000140C83C10
void ClientSetPacketNode2(void* pArg1, void* pArg2);   // 0x0000000140C83CB0
void* ClientGetPacketHead(void* pArg1);   // 0x0000000140C83D50
void* ClientGetTail2D0(Object_140C83DE0* pArg1);   // 0x0000000140C83DE0
void* sub_0000000140C83E10(D2ClientStrc* pArg1);   // 0x0000000140C83E10
void ClientGetCharacterId(D2ClientStrc* pArg1, void** pArg2);   // 0x0000000140C83E40
void ClientGetAccountId(D2ClientStrc* pArg1, void** pArg2);   // 0x0000000140C83E80
void ClientGetAccountCreated(Object_140C83EC0* pArg1, int* pArg2);   // 0x0000000140C83EC0
void sub_0000000140C83EF0(Object_140C83EF0* pArg1, int* pArg2);   // 0x0000000140C83EF0
void sub_0000000140C83F30(Object_140C83F30* pArg1, int nArg2);   // 0x0000000140C83F30
void ClientGetTradeState(Object_140C83F60* pArg1, void** pArg2);   // 0x0000000140C83F60
void* sub_0000000140C83FA0(Object_140C83FA0* pArg1);   // 0x0000000140C83FA0
void sub_0000000140C83FD0(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6);   // 0x0000000140C83FD0
void CLIENTS_SetPlayerUnitAlive(void* pArg1);   // 0x0000000140C840B0
void* ClientGetSaveSectionData(void* pArg1, void* pArg2);   // 0x0000000140C84120
void ClientClearSaveData(void* pArg1);   // 0x0000000140C84260
void sub_0000000140C842F0(void* pArg1);   // 0x0000000140C842F0
bool ClientSetSaveData(int nArg1, long long nArg2, long long nArg3, unsigned char nArg4);   // 0x0000000140C84360
int ClientHasSaveData(void* pArg1);   // 0x0000000140C844B0
void* ClientGetPlayerData(void* hClient);   // 0x0000000140C84540
void ClearClientsList();   // 0x0000000140C845A0
void* sub_0000000140C84610(void* pArg1);   // 0x0000000140C84610
D2ClientStrc* GameGetClientByID(D2GameStrc* ptGame, int nArg2);   // 0x0000000140C846F0
void* ClientOpenFromId(int nArg1);   // 0x0000000140C84780
void sub_0000000140C847F0(int nArg1);   // 0x0000000140C847F0
void ClientSetQueuedPacketData(D2ClientStrc* ptClient, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C84800
void ClientSetQueuedPacketFrame(Object_140C84910* ptClient, int nArg2);   // 0x0000000140C84910
void ClientResetQueuedPacketFrames(D2ClientStrc* pArg1);   // 0x0000000140C84980
bool ClientGetQueuedPacketData(D2ClientStrc* pArg1, Object_140C849A0_1* pArg2, Object_140C849A0_2* pArg3);   // 0x0000000140C849A0
void sub_0000000140C84A10_ForEachClient(const D2ClientFunction& pfnCallback);   // 0x0000000140C84A10
void* sub_0000000140C84B60(int nArg1);   // 0x0000000140C84B60
void GAME_ClearClientList(Object_140C84BF0* pArg1);   // 0x0000000140C84BF0
void GameDeallocateClients(Object_140C84C20* pArg1);   // 0x0000000140C84C20
void* GameCreateClient(Object_140C84CA0_1* pArg1, int nArg2, Object_140C84CA0_2* pArg3);   // 0x0000000140C84CA0
int ClientAddPlayerToGame(D2ClientStrc* pArg1, Object_140C84FB0_1* ptGame);   // 0x0000000140C84FB0
int sub_0000000140C85800_AddPlayerToGame(D2ClientStrc* hClient, D2GameStrc* ptGame, void* pSave, int nSaveSize, int nFlags);   // 0x0000000140C85800
void ClientInitTradeState(Object_140C86070* pArg1);   // 0x0000000140C86070
void ClientDeallocate(Object_140C86120* ptGame, int nArg2);   // 0x0000000140C86120
int GameHasClientById(Object_140C86880* pArg1, int nArg2);   // 0x0000000140C86880
int ClientGetCLoopValue(Object_140C868E0* pArg1);   // 0x0000000140C868E0
int ClientGetPrevCLoopValue(Object_140C86920* pArg1);   // 0x0000000140C86920
void ClientSetPrevCLoopValue(Object_140C86960* pArg1, int nArg2);   // 0x0000000140C86960
void ClientProcessUnitUpdates(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C86990
void sub_0000000140C86B70(D2GameStrc* ptGame, D2ClientStrc* ptClient);   // 0x0000000140C86B70
void ClientSetRoom(void* pArg1, void* pArg2);   // 0x0000000140C86D70
void* ClientGetRoom(void* pArg1);   // 0x0000000140C86E00
void ClientSetState(void* pArg1, int nArg2);   // 0x0000000140C86E60
int ClientAtState(int nArg1, int nArg2);   // 0x0000000140C86EC0
int ClientSetName(int nArg1, void* pArg2);   // 0x0000000140C86F60
int ClientGetIDFromBattlenetAccountID(void* pArg1);   // 0x0000000140C87010
void ClientSetCharacterCreateTime(void* pArg1, void* pArg2);   // 0x0000000140C87090
void* ClientGetCharacterCreateTime(void* pArg1);   // 0x0000000140C87100
int sub_0000000140C87160(void* pArg1, void* pArg2);   // 0x0000000140C87160
void* ClientSetShareData(Object_140C871D0* hClient, long long nArg2, unsigned char nArg3);   // 0x0000000140C871D0
void ClientGetShareData(void* hClient, Object_140C872A0* pArg2, Object_140C872A0_2* pArg3);   // 0x0000000140C872A0
void ClientSetClientHasShareData(void* hClient, int nArg2);   // 0x0000000140C87330
int ClientGetHasShareData(void* hClient);   // 0x0000000140C87390
void sub_0000000140C873F0(void* pArg1);   // 0x0000000140C873F0
int sub_0000000140C87460(void* pArg1);   // 0x0000000140C87460
void* GetSysErrorEnumName(int nArg1);   // 0x0000000140C87550
void CLIENTS_FillCharacterPreviewInfo(D2ClientStrc* ptClient, unsigned char* pData);   // 0x0000000140C87960
void sub_0000000140C886F0(Object_140C886F0* pArg1, UNIT* pArg2);   // 0x0000000140C886F0
void* sub_0000000140C8A780(void* pArg1);   // 0x0000000140C8A780
void* sub_0000000140C8A990(Object_140C8A990_1* pArg1, void* pArg2, Object_140C8A990* pArg3, unsigned char nArg4);   // 0x0000000140C8A990
void* sub_0000000140C8AA30(Object_140C8AA30_1* pArg1, void* pArg2, Object_140C8AA30* pArg3, unsigned char nArg4);   // 0x0000000140C8AA30
D2Element* sub_0000000140C8AC10(D2Element*, D2Element*, D2Element*);   // 0x0000000140C8AC10
D2Element* sub_0000000140C8AC80(D2Element*, D2Element*, D2Element*);   // 0x0000000140C8AC80
void* sub_0000000140C8AD80(Object_140C8AD80* pArg1);   // 0x0000000140C8AD80
void* sub_0000000140C8AE50(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140C8AE50
void* sub_0000000140C8B4F0(Object_140C8B4F0* pArg1, Object_140C8B4F0_1* pArg2);   // 0x0000000140C8B4F0
void* sub_0000000140C8B580(Object_140C8B580* pArg1);   // 0x0000000140C8B580
void* sub_0000000140C8B5F0(Object_140C8B5F0* pArg1);   // 0x0000000140C8B5F0
void* sub_0000000140C8B6A0(Object_140C8B6A0* pArg1);   // 0x0000000140C8B6A0
void sub_0000000140C8BA10(void*);   // 0x0000000140C8BA10
void sub_0000000140C8BA80(Object_140C8BA80* pArg1);   // 0x0000000140C8BA80
void sub_0000000140C8BAF0(Object_140C8BAF0* pArg1);   // 0x0000000140C8BAF0
void* sub_0000000140C8BBE0(void*, void*);   // 0x0000000140C8BBE0
void sub_0000000140C8BE80(void*, void*);   // 0x0000000140C8BE80
void* sub_0000000140C8C170(Object_140C8C170* pArg1, Object_140C8C170_1* pArg2);   // 0x0000000140C8C170
void* sub_0000000140C8C1E0(Object_140C8C1E0* pArg1, Object_140C8C1E0_1* pArg2);   // 0x0000000140C8C1E0
void* sub_0000000140C8D910(void* pObject, unsigned int nFlags);   // 0x0000000140C8D910
void* sub_0000000140C8E900(Object_140C8E900_1* pArg1);   // 0x0000000140C8E900

// Event.cpp
void EVENT_SetRecurringEvent(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140C94570
void EVENT_SetEvent(Game* game, UNIT* unit, int type, unsigned int frame, int param, int extra, int flags);   // 0x0000000140C945D0
void sub_0000000140C94630(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140C94630
void sub_0000000140C94690(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140C94690
bool sub_0000000140C94700(void* pArg1, void* hUnit, int nArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140C94700
int EVENT_GetEventFrame(void* pArg1, void* hUnit, int nArg3, int nArg4);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140C94A50
void sub_0000000140C94B50(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140C94B50
void sub_0000000140C94C80(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140C94C80
void sub_0000000140C94D70(void* pArg1, UNIT* hUnit);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void* pArg1, void* pArg2);   // 0x0000000140C94DF0
void sub_0000000140C94E70(D2GameStrc* pArg1);   // 0x0000000140C94E70
void GAME_InitEvents(D2GameStrc* ptGame);   // 0x0000000140C95080
void sub_0000000140C95120(D2GameStrc* pArg1);   // 0x0000000140C95120
void* sub_0000000140C97B70(void* pArg1);   // 0x0000000140C97B70
void* sub_0000000140C97C00(void* pArg1);   // 0x0000000140C97C00

// Game.cpp
void sub_0000000140B965E0(int nArg1, void* pArg2, ...);   // 0x0000000140B965E0
int sub_0000000140B966C0();   // 0x0000000140B966C0
int sub_0000000140B96720();   // 0x0000000140B96720
void sub_0000000140B96760(void* pArg1);   // 0x0000000140B96760
void SrvProcessMsgs();   // 0x0000000140B967B0
int SrvProcessAllGames(int nArg1);   // 0x0000000140B96C00
void SrvSendAllMsgs(int nArg1);   // 0x0000000140B96CF0
int SrvEndAllGames();   // 0x0000000140B96E60
int sub_0000000140B96FA0();   // 0x0000000140B96FA0
void* sub_0000000140B97010();   // 0x0000000140B97010
int GAME_CreateNewEmptyGame(const char* pszName, const char* pszPassword, const char* pszDescription, unsigned int dwFlags, GameVersion eVersion, unsigned char nLevel, unsigned char nMaxPlayers, int nPlatform, const char* pszPlatformSessionId, unsigned long long nHostAccountId, unsigned long long nArg11, unsigned char nArg12, D2GameCallback pfnCallback, unsigned short* pnGameId);   // 0x0000000140B97060
void sub_0000000140B97BE0(int nArg1);   // 0x0000000140B97BE0
void sub_0000000140B97C40();   // 0x0000000140B97C40
int sub_0000000140B97C70();   // 0x0000000140B97C70
int sub_0000000140B97CE0();   // 0x0000000140B97CE0
void sub_0000000140B97DB0(unsigned short* pArg1, int nArg2);   // 0x0000000140B97DB0
void sub_0000000140B97E90(unsigned short* pArg1, int nArg2);   // 0x0000000140B97E90
int sub_0000000140B97F80(unsigned short nArg1, Object_140B97F80_1* pArg2);   // 0x0000000140B97F80
int sub_0000000140B98420(short* pArg1, int nArg2);   // 0x0000000140B98420
int sub_0000000140B984F0(unsigned short nArg1);   // 0x0000000140B984F0
int sub_0000000140B98550(unsigned short nArg1, void* pArg2, int nArg3);   // 0x0000000140B98550
int sub_0000000140B98640(unsigned short nArg1, void* pArg2);   // 0x0000000140B98640
void sub_0000000140B986E0(unsigned short nArg1, Object_140B9C9B0* pArg2, int nArg3);   // 0x0000000140B986E0
void sub_0000000140B988A0(int* pArg1);   // 0x0000000140B988A0
void sub_0000000140B98A60_NotifyGames(int eKind, int nArg, const char* szMessage);   // 0x0000000140B98A60
void sub_0000000140B98DB0(unsigned short nArg1, char* pArg2);   // 0x0000000140B98DB0
void sub_0000000140B98E80(int nArg1);   // 0x0000000140B98E80
int sub_0000000140B98EB0(unsigned short nArg1, int nArg2, Object_140B98EB0* pArg3, int* pArg4, int* pArg5);   // 0x0000000140B98EB0
int sub_0000000140B99020(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140B99020
void sub_0000000140B990B0(int nValue);   // 0x0000000140B990B0
void SrvSendActInit(Object_140B99150_1* pArg1, D2ClientStrc* pArg2);   // 0x0000000140B99150
void GameHirelingCache_Insert(Object_140B99300_1* pArg1, int nArg2, Object_140B99300* pArg3);   // 0x0000000140B99300
int GameHirelingCache_Find(Object_140B99370* pArg1, int nArg2);   // 0x0000000140B99370
int GameHirelingCache_Erase(Object_140B993D0* pArg1, int nArg2);   // 0x0000000140B993D0
void sub_0000000140B99410(Object_140C9ED20* pArg1, UNIT* pArg2);   // 0x0000000140B99410
bool sub_0000000140B995C0(D2GameStrc* pArg1, short nArg2, short nArg3);   // 0x0000000140B995C0
int GameGetNextCastId(D2GameStrc* pArg1);   // 0x0000000140B99640
bool sub_0000000140B996A0(D2GameStrc* pArg1);   // 0x0000000140B996A0
void sub_0000000140B996F0(void* pArg1, void* pArg2);   // 0x0000000140B996F0
void GAME_ActivateRoom(void* pArg1, void* pArg2);   // 0x0000000140B99740
void sub_0000000140B997E0(int nArg1, int nArg2);   // 0x0000000140B997E0
void sub_0000000140B99950(D2GameStrc* pArg1);   // 0x0000000140B99950
void sub_0000000140B99990(int nArg1);   // 0x0000000140B99990
void sub_0000000140B99A50(Object_140B99A50* pArg1);   // 0x0000000140B99A50
void sub_0000000140B99AD0(void* pArg1, void* pArg2);   // 0x0000000140B99AD0
void sub_0000000140B99BA0(int nArg1, int nArg2, void* pArg3);   // 0x0000000140B99BA0
bool sub_0000000140B99C50(D2GameStrc* pArg1);   // 0x0000000140B99C50
void SrvPrint(int nArg1, void* pArg2, ...);   // 0x0000000140B99CF0
void sub_0000000140B99E30(int nArg1, void* pArg2, int nArg3);   // 0x0000000140B99E30
void sub_0000000140B99E60(void* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x0000000140B99E60
void ClientEndGame(int nArg1, int nArg2);   // 0x0000000140B99E90
void sub_0000000140B99F20(int nArg1);   // 0x0000000140B99F20
D2GameStrc* GameOpenFromClientID(int nArg1);   // 0x0000000140B99F70
D2GameStrc* GAME_LookupByHandleImpl(void* pArg1);   // 0x0000000140B99FF0
void GAME_GameTick(D2GameStrc* ptGame);   // 0x0000000140B9A060
void sub_0000000140B9A240(D2GameStrc* pArg1);   // 0x0000000140B9A240
void SrvFreeGame(void* pArg1, Object_140B9A2A0* pArg2);   // 0x0000000140B9A2A0
void GAME_DeleteGame(void* pArg1);   // 0x0000000140B9A480
void sub_0000000140B9A600(D2GameStrc* pArg1);   // 0x0000000140B9A600
void* GAME_IDToHandle(unsigned short nArg1);   // 0x0000000140B9A6A0
void GameSendRemoveClient(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140B9A750
int sub_0000000140B9A7F0(int nArg1);   // 0x0000000140B9A7F0
void sSendClientShare(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B9A840
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
void SrvSendGameInit(void* pArg1, Object_140B9AD40_1* pArg2);   // 0x0000000140B9AD40
void SrvSendClients(D2GameStrc* pArg1, D2ClientStrc* pArg2);   // 0x0000000140B9B0F0
void sub_0000000140B9B5E0(unsigned char nArg1, int nArg2, void* pArg3);   // 0x0000000140B9B5E0
void GAME_UpdateEnvironment(D2GameStrc* pArg1);   // 0x0000000140B9C500
void GAME_ProcessTelemetryEvents(D2GameStrc* ptGame);   // 0x0000000140B9C6C0
int sub_0000000140B9CF50(void* pArg1);   // 0x0000000140B9CF50
void* sub_0000000140B9ECC0(Object_140B9ECC0* pArg1, void* pArg2);   // 0x0000000140B9ECC0
void* sub_0000000140B9ED50(Object_140B9ED50* pArg1, void* pArg2);   // 0x0000000140B9ED50
void* sub_0000000140B9EDE0(Object_140B9EDE0* pArg1, void* pArg2);   // 0x0000000140B9EDE0
long long sub_0000000140B9F1B0(void* pArg1, void* pArg2);   // 0x0000000140B9F1B0
long long sub_0000000140B9F210(void* pArg1, void* pArg2);   // 0x0000000140B9F210
void* sub_0000000140B9F2C0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140B9F2C0
void sub_0000000140B9F540(void* pArg1, void* pArg2);   // 0x0000000140B9F540
void* sub_0000000140B9FE90(void* pArg1, void* pArg2, Object_140B9FE90* pArg3, unsigned char nArg4);   // 0x0000000140B9FE90
void* sub_0000000140B9FF20(void* pArg1, void* pArg2, Object_140B9FF20* pArg3, unsigned char nArg4);   // 0x0000000140B9FF20
void* sub_0000000140B9FFE0(void* pArg1, void* pArg2, Object_140B9FFE0* pArg3, unsigned char nArg4);   // 0x0000000140B9FFE0
void sub_0000000140BA06B0_Store(int* pnTarget, const int* pnValue, int eOrder);   // 0x0000000140BA06B0
void* sub_0000000140BA0710(unsigned int* pArg1, unsigned int* pArg2, unsigned int* pArg3);   // 0x0000000140BA0710
void* sub_0000000140BA07B0(void* pArg1);   // 0x0000000140BA07B0
void* sub_0000000140BA07E0(void* pArg1, unsigned long long nArg2);   // 0x0000000140BA07E0
int sub_0000000140BA0830(void* pArg1);   // 0x0000000140BA0830
int sub_0000000140BA0840(void* pArg1);   // 0x0000000140BA0840
int sub_0000000140BA0850(void* pArg1);   // 0x0000000140BA0850
void* sub_0000000140BA0860(Object_140BA0860* pArg1, Object_140BA0860_1* pArg2, unsigned long long nArg3);   // 0x0000000140BA0860
void* sub_0000000140BA08D0(void* pArg1, void* pArg2);   // 0x0000000140BA08D0
int sub_0000000140BA0920(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BA0920
void* sub_0000000140BA0B20(Object_140BA0B20* pArg1);   // 0x0000000140BA0B20
void* sub_0000000140BA0E90(void* pArg1, void* pArg2);   // 0x0000000140BA0E90
void* sub_0000000140BA0F80(void* pArg1, void* pArg2);   // 0x0000000140BA0F80
void* sub_0000000140BA1140(void* pArg1, void* pArg2);   // 0x0000000140BA1140
void* EventTable_Construct(void* pArg1);   // 0x0000000140BA1230
void* sub_0000000140BA1900(void* pArg1, void* pArg2);   // 0x0000000140BA1900
void* sub_0000000140BA1A80(Object_140BA1A80* pArg1, void* pArg2);   // 0x0000000140BA1A80
void* sub_0000000140BA1BC0(void* pArg1, int nArg2);   // 0x0000000140BA1BC0
void* sub_0000000140BA2040(void* pArg1, void* pArg2);   // 0x0000000140BA2040
void* sub_0000000140BA2140(Object_140BA2140* pArg1, void* pArg2);   // 0x0000000140BA2140
void* sub_0000000140BA21B0(Object_140BA21B0* pArg1, unsigned char nArg2);   // 0x0000000140BA21B0
void* sub_0000000140BA21D0(Object_140BA21D0* pArg1);   // 0x0000000140BA21D0
void* sub_0000000140BA2280(Object_140BA2280* pArg1, unsigned char nArg2, Object_140BA2280_1* pArg3);   // 0x0000000140BA2280
void* sub_0000000140BA22F0(Object_140BA22F0* pArg1, unsigned char nArg2, Object_140BA22F0_1* pArg3);   // 0x0000000140BA22F0
void* sub_0000000140BA2620(Object_140BA2620* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140BA2620
void* sub_0000000140BA29A0(void*);   // 0x0000000140BA29A0
void* sub_0000000140BA2B50(Object_140BA2B50* pArg1, Object_140BA2B50_1* pArg2);   // 0x0000000140BA2B50
void* sub_0000000140BA2BA0(Object_140BA2BA0* pArg1);   // 0x0000000140BA2BA0
void* sub_0000000140BA2C50(Object_140BA2C50_1* pArg1, Object_140BA2C50_2* pArg2);   // 0x0000000140BA2C50
void* sub_0000000140BA2CC0(Object_140BA2CC0_1* pArg1, Object_140BA2CC0* pArg2);   // 0x0000000140BA2CC0
void* sub_0000000140BA2DD0(Object_140BA2DD0* pArg1);   // 0x0000000140BA2DD0
void* sub_0000000140BA37D0(Object_140BA37D0* pArg1, Object_140BA37D0_1* pArg2);   // 0x0000000140BA37D0
bool sub_0000000140BA38E0(void* pArg1, void* pArg2);   // 0x0000000140BA38E0
void* sub_0000000140BA3A40(Object_140BA3A40* pArg1, void* pArg2);   // 0x0000000140BA3A40
D2NewGameStrc* CreateNewGame(Object_140BA3BA0* pArg1, void* pArg2);   // 0x0000000140BA3BA0
bool sub_0000000140BA3D80(Object_140BA3D80* pArg1);   // 0x0000000140BA3D80
void* sub_0000000140BA3FD0(Object_140BA3FD0* pArg1);   // 0x0000000140BA3FD0
void* sub_0000000140BA41A0(Object_140BA41A0** pArg1);   // 0x0000000140BA41A0
void* sub_0000000140BA41D0(Object_140BA41D0** pArg1);   // 0x0000000140BA41D0
void CleanupList_SetEntryResult(void* pArg1, unsigned char nArg2);   // 0x0000000140BA4D10
void* sub_0000000140BA4EB0(void* pObject, unsigned int nFlags);   // 0x0000000140BA4EB0
void* sub_0000000140BA5150(Object_140BA21B0* pArg1, int nArg2);   // 0x0000000140BA5150
int sub_0000000140BA54F0(Object_140BA54F0* pArg1);   // 0x0000000140BA54F0
void sub_0000000140BA5570(Array_140BA5570* pThis, Array_140BA5570* pOther);   // 0x0000000140BA5570
void sub_0000000140BA5750(Array_140BA5750* pThis, Array_140BA5750* pOther);   // 0x0000000140BA5750
void sub_0000000140BA69F0(Object_140BA69F0* pArg1, Object_140BA69F0_1* pArg2);   // 0x0000000140BA69F0
void sub_0000000140BA6F50(void* pArg1, void* pArg2);   // 0x0000000140BA6F50
void sub_0000000140BA7010(void* pArg1, void* pArg2);   // 0x0000000140BA7010
int sub_0000000140BA7130(Object_140BA7130* pArg1, void* pArg2);   // 0x0000000140BA7130
void sub_0000000140BA85F0(void* pArg1, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140BA85F0
void sub_0000000140BA86A0(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4);   // 0x0000000140BA86A0
void EventTable_slot2_GetInfo(void* pArg1, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140BA86C0
void sub_0000000140BA8750(void* pArg1, void* pArg2, short nArg3, short nArg4);   // 0x0000000140BA8750
void sub_0000000140BA8770(void* pArg1, int nArg2, void* pArg3, short nArg4);   // 0x0000000140BA8770
D2TelemetryEntryStrc* CleanupList_Front(Object_140BA8790* pArg1);   // 0x0000000140BA8790
void CleanupList_PopFront(Object_140BA93D0* pArg1);   // 0x0000000140BA93D0
void sub_0000000140BA9EE0(Object_140BA9EE0* pArg1);   // 0x0000000140BA9EE0
void sub_0000000140BAA210(Object_140BAA210* pArg1, int nArg2, int nArg3);   // 0x0000000140BAA210

// Level.cpp
void LEVEL_ChangeAct(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C8EFB0
void LEVEL_WarpUnit(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C8F4B0
int sub_0000000140C8F6E0(Object_140C8F6E0* ptGame, unsigned char nArg2);   // 0x0000000140C8F6E0
void sub_0000000140C8F7D0(D2GameStrc* pArg1, unsigned char nArg2);   // 0x0000000140C8F7D0
bool GameLevelIsDesecrated(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C8F820
bool sub_0000000140C8F930(Object_140C8F930* pArg1, E8 nArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140C8F930
bool sub_0000000140C8FED0(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C8FED0
bool sub_0000000140C8FFD0(D2GameStrc* pArg1);   // 0x0000000140C8FFD0
bool sub_0000000140C90050(D2GameStrc* pArg1);   // 0x0000000140C90050
void sub_0000000140C900A0(Object_140C900A0* pArg1, Object_140C900A0_3* pArg2, E8 nArg3);   // 0x0000000140C900A0
void sub_0000000140C903A0(Object_140C903A0* pArg1);   // 0x0000000140C903A0
void sub_0000000140C90480(Object_140C903A0* pArg1, unsigned char nArg2);   // 0x0000000140C90480
bool sub_0000000140C905A0(void* pArg1);   // 0x0000000140C905A0
bool sub_0000000140C90640(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C90640
unsigned char sub_0000000140C906C0(D2GameStrc* pArg1, int nArg2);   // 0x0000000140C906C0
void LEVEL_RemoveAllUnits(void* pArg1);   // 0x0000000140C90780
void sub_0000000140C907D0(void* pArg1, ROOM* hRoom, D2ClientStrc* pArg3);   // 0x0000000140C907D0
void sub_0000000140C90930(void* pArg1, ROOM* hRoom, void* pArg3);   // 0x0000000140C90930
void sub_0000000140C90A60(Object_140C90A60* pArg1, ROOM* hRoom, void* pArg3);   // 0x0000000140C90A60
void sub_0000000140C90B40(ROOM* hRoom, void* pArg2);   // 0x0000000140C90B40
void sub_0000000140C90BE0(void* pArg1, ROOM* hRoom, void* pArg3);   // 0x0000000140C90BE0
void LEVEL_RemoveUnitsExceptClientPlayer(ROOM* hRoom, D2ClientStrc* pArg2);   // 0x0000000140C90D20
void sub_0000000140C90E70(D2GameStrc* pArg1);   // 0x0000000140C90E70
void LEVEL_UpdateQueuedUnitsInAllActs(D2GameStrc* ptGame);   // 0x0000000140C90F40
void sub_0000000140C910D0(D2GameStrc* ptGame, void* pArg2);   // 0x0000000140C910D0
void sub_0000000140C91190(void* pArg1, D2ClientStrc* pArg2);   // 0x0000000140C91190
void sub_0000000140C91630(void* pArg1, void* hRoom, void* pArg3);   // 0x0000000140C91630
void* sub_0000000140C926F0(Object_140C926F0_1* pArg1, void* pArg2, Object_140C926F0* pArg3, unsigned char nArg4);   // 0x0000000140C926F0
void* sub_0000000140C92770(Object_140C92770_1* pArg1, void* pArg2, Object_140C92770* pArg3, unsigned char nArg4);   // 0x0000000140C92770
void* sub_0000000140C92890(Object_140C92890* pArg1, void* pArg2);   // 0x0000000140C92890
void* sub_0000000140C92980(Object_140C92980* pArg1, void* pArg2);   // 0x0000000140C92980
void* sub_0000000140C92BB0(void*, void*, void*);   // 0x0000000140C92BB0
void* sub_0000000140C92C30(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C92C30
void* sub_0000000140C93370(Object_140C93370_1* pArg1, Object_140C93370_2* pArg2);   // 0x0000000140C93370
void* sub_0000000140C93440(void*, void*);   // 0x0000000140C93440
void sub_0000000140C94090(Object_140C94090* pArg1, void* pArg2);   // 0x0000000140C94090
void* sub_0000000140C941A0(Object_140C941A0_1* pArg1);   // 0x0000000140C941A0
void* sub_0000000140C942D0(Object_140C942D0_2* pArg1, Object_140C942D0* pArg2);   // 0x0000000140C942D0
void* sub_0000000140C943B0(void* pArg1);   // 0x0000000140C943B0

// SCmd.cpp
void sub_0000000140C75110(void* pArg1, unsigned char nArg2, D2GameStrc* pArg3);   // 0x0000000140C75110
void sub_0000000140C75210(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140C75210
void D2GAME_PACKETS_SendPacketSize06(D2ClientStrc* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4);   // 0x0000000140C75290
void D2GAME_SendPacketSize05(void* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140C752F0
void sub_0000000140C75340(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7);   // 0x0000000140C75340
void sub_0000000140C753D0(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7);   // 0x0000000140C753D0
void D2GAME_PACKETS_SendPacket0x0D(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x0000000140C75460
void sub_0000000140C75540(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7, unsigned short nArg8, unsigned short nArg9);   // 0x0000000140C75540
void D2GAME_PACKETS_SendPacket0x0F(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned short nArg9, unsigned short nArg10);   // 0x0000000140C755F0
void sub_0000000140C756E0(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned short nArg5, unsigned char nArg6, unsigned short nArg7, unsigned short nArg8);   // 0x0000000140C756E0
void D2GAME_PACKETS_SendPacket0x68(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned char n0A, int nTargetId, unsigned char n0F);   // 0x0000000140C757B0
void D2GAME_PACKETS_SendPacket0x67(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned short nTargetX, unsigned short nTargetY, unsigned char n0E, unsigned char n0F);   // 0x0000000140C75A00
void D2GAME_PACKETS_SendPacket0x68Ex(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x0000000140C75CB0
void D2GAME_PACKETS_SendPacket0x67Ex(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned short nTargetX, unsigned short nTargetY, unsigned char n0E, unsigned char nDistance, unsigned char n0F);   // 0x0000000140C75F20
void D2GAME_PACKETS_SendPacket0x6A(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7);   // 0x0000000140C761D0
void D2GAME_PACKETS_SendPacket0x69(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8);   // 0x0000000140C76270
void D2GAME_PACKETS_SendPacket0x6C(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned short nArg8, unsigned short nArg9);   // 0x0000000140C76320
void D2GAME_PACKETS_SendPacket0x6B(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, unsigned short nArg9, unsigned short nArg10);   // 0x0000000140C763E0
void D2GAME_PACKETS_SendPacket0x6D(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5);   // 0x0000000140C764B0
void sub_0000000140C76550(void* pArg1, int nArg2, short nArg3, short nArg4);   // 0x0000000140C76550
void sub_0000000140C76590(D2ClientStrc* pArg1);   // 0x0000000140C76590
void sub_0000000140C767F0(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, unsigned char nArg10);   // 0x0000000140C767F0
void sub_0000000140C76980(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11);   // 0x0000000140C76980
void D2GAME_PACKETS_SendPacket0x15(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8);   // 0x0000000140C76C30
void D2GAME_PACKETS_SendPacket0x09(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7);   // 0x0000000140C76D00
void D2GAME_PACKETS_SendPacket0x51(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x0000000140C76D90
void ClientSend_SCMD_REMOVEUNIT(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4);   // 0x0000000140C76EA0
void ClientSendUpdateBeltGold(D2ClientStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140C76F30
void ClientSend_SCMD_STATCHANGE_CONTROL_EXP(void* pArg1, int nArg2, int nArg3);   // 0x0000000140C76FB0
void ClientSend_SCMD_STATCHANGE_CONTROL(D2ClientStrc* ptClient, unsigned short nStat, unsigned int nValue, unsigned short nLayer);   // 0x0000000140C77070
void D2GAME_PACKETS_SendPacket0x9E_9F_A0(void* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned int nArg4);   // 0x0000000140C771D0
void D2GAME_PACKETS_SendPacket0xA0_A1_A2(void* pArg1, UNIT* pArg2, unsigned short nArg3, int nArg4, unsigned int nArg5);   // 0x0000000140C77360
void D2GAME_PACKETS_SendPacket0xA3(void* pArg1, unsigned char nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, int nArg8, int nArg9, int nArg10);   // 0x0000000140C77510
void sub_0000000140C775E0(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5);   // 0x0000000140C775E0
void sub_0000000140C776C0(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140C776C0
void sub_0000000140C77750(D2ClientStrc* pArg1, unsigned char nArg2);   // 0x0000000140C77750
void sub_0000000140C77790(void* pArg1, void* pArg2);   // 0x0000000140C77790
void SCMD_SendUnitLifeAndPositionUpdate(void* pArg1, void* hUnit);   // 0x0000000140C77800
void sub_0000000140C779D0(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6);   // 0x0000000140C779D0
void sub_0000000140C77A70(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140C77A70
void sub_0000000140C77B20(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C77B20
void sub_0000000140C77B60(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C77B60
void sub_0000000140C77BE0(void* pArg1);   // 0x0000000140C77BE0
void sub_0000000140C77C40(void* pArg1, void* pArg2);   // 0x0000000140C77C40
void D2GAME_PACKETS_SendPacket0xAB(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140C77CB0
void sub_0000000140C77D20(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, int nArg8, unsigned char nArg9);   // 0x0000000140C77D20
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_BIG(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6, unsigned short nArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, int nArg11);   // 0x0000000140C77E70
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, int nArg9);   // 0x0000000140C780B0
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_SMALL(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6);   // 0x0000000140C782A0
void sub_0000000140C78410(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5);   // 0x0000000140C78410
void sub_0000000140C784B0(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140C784B0
void sub_0000000140C78580(void* pArg1, Object_140C78580* pArg2);   // 0x0000000140C78580
void sub_0000000140C78770(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C78770
void D2GAME_PACKETS_SendPacket0x27(void* pArg1, void* pArg2);   // 0x0000000140C787E0
void D2GAME_SendPacket0x53(void* pArg1, void* pArg2);   // 0x0000000140C78870
void D2GAME_PACKETS_SendPacketSize03(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C788E0
void sub_0000000140C78910(void* pArg1, int nArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, void* pArg8);   // 0x0000000140C78910
void sub_0000000140C78A40(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6);   // 0x0000000140C78A40
void ClientSend_SCMD_NEWCLIENT(void* pArg1, void* pArg2, D2ClientStrc* pArg3);   // 0x0000000140C78B70
void ClientSend_SCMD_REMOVECLIENT(D2ClientStrc* pArg1, int nArg2);   // 0x0000000140C78D80
void sub_0000000140C78DC0(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C78DC0
void sub_0000000140C78DF0(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C78DF0
void SCMD_SendPacket0x5D(void* pArg1, void* pArg2);   // 0x0000000140C78E20
void sub_0000000140C78E70(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C78E70
void sub_0000000140C78EA0(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4);   // 0x0000000140C78EA0
void sub_0000000140C78F00(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4);   // 0x0000000140C78F00
void SCMD_SendUnitActionAtPosition(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11);   // 0x0000000140C78F60
void SCMD_SendSkillUseOnUnit(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11);   // 0x0000000140C79040
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned char nArg4, unsigned char nArg5);   // 0x0000000140C79240
void D2GAME_PACKETS_SendPacket0x22(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned char nArg5);   // 0x0000000140C79350
void D2GAME_PACKETS_SendPacket0x23(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6);   // 0x0000000140C79430
void SCMD_SendSkillList(void* pArg1, UNIT* hUnit);   // 0x0000000140C794C0
void SCMD_SendSkillTabBonus(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6);   // 0x0000000140C796E0
void D2GAME_SendPacket0x28(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140C79760
void SCMD_SendInteractionTarget(D2ClientStrc* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4);   // 0x0000000140C79810
void sub_0000000140C79870(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6);   // 0x0000000140C79870
void sub_0000000140C79900(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140C79900
void D2GAME_SendP0x9C_ItemAction_AddOrRemoveFromShop(void* pArg1, void* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140C799D0
void sub_0000000140C79AC0(D2ClientStrc* pArg1, void** pArg2);   // 0x0000000140C79AC0
void sub_0000000140C79B00(void* pArg1, void* pArg2);   // 0x0000000140C79B00
void D2GAME_PACKETS_SendPacket0x11(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140C79B50
void sub_0000000140C79BB0(void* pArg1, void* pArg2);   // 0x0000000140C79BB0
void SCMD_SendPortalState(void* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5);   // 0x0000000140C79C70
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc* pArg1, unsigned char nArg2);   // 0x0000000140C79D20
void sub_0000000140C79D60(void* pArg1, void* pArg2);   // 0x0000000140C79D60
void sub_0000000140C79DC0(D2ClientStrc* pArg1, unsigned int nArg2, int nArg3);   // 0x0000000140C79DC0
void SCMD_AssertFail(void* pArg1, void* pArg2);   // 0x0000000140C79E10
void sub_0000000140C79E60(void* pArg1, void* pArg2);   // 0x0000000140C79E60
void sub_0000000140C79F40(void* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C79F40
void ClientSend_SCMD_REMOVEMISSILE(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C7A010
void sub_0000000140C7A070(void* pArg1, UNIT* pArg2);   // 0x0000000140C7A070
void D2GAME_PACKETS_SendPacket0x74(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7A120
void SCMD_Send0x75_PartyRosterUpdate(void* pArg1, void* pArg2);   // 0x0000000140C7A1C0
void D2GAME_PACKETS_SendPacket0x7B(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140C7A2A0
void sub_0000000140C7A360(D2ClientStrc* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, unsigned char nArg5);   // 0x0000000140C7A360
void D2GAME_PACKETS_SendPacket0x82(D2GameStrc* ptGame, D2ClientStrc* hClient, int nPortalId, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7);   // 0x0000000140C7A470
void sub_0000000140C7A630(void* pArg1, Object_140C7A630_1* pArg2);   // 0x0000000140C7A630
void D2GAME_PACKETS_SendPacket0x88(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6);   // 0x0000000140C7A8B0
void D2GAME_PACKETS_SendPacket0x8B(void* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140C7A980
void SCMD_SendPlayerRelationshipCallback(UNIT* pArg1, void* pArg2);   // 0x0000000140C7A9D0
void SCMD_BroadcastPlayerRelationship(void* pArg1, int nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140C7AA40
void D2GAME_PACKETS_SendPacket0x8C(void* pArg1, int nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140C7AAC0
void SCMD_BroadcastPlayerParty(D2GameStrc* ptGame, UNIT* hPlayer);   // 0x0000000140C7AB40
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140C7ABA0
void D2GAME_PACKETS_SendPacket0x8E(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140C7AC20
void D2GAME_PACKETS_SendPacket0xA4(D2ClientStrc* pArg1, unsigned short nArg2);   // 0x0000000140C7ACA0
void D2GAME_PACKETS_SendPacket0xA6(void* pArg1, unsigned char nArg2, unsigned short nArg3, int nArg4, void* pArg5);   // 0x0000000140C7ACE0
void sub_0000000140C7ADD0(D2ClientStrc* hClient, unsigned char nArg2);   // 0x0000000140C7ADD0
void ClientSendPacket(void* pArg1, void* pArg2);   // 0x0000000140C7AEB0
void sub_0000000140C7AF30(D2ClientStrc* hClient, unsigned char nArg2, unsigned int nArg3);   // 0x0000000140C7AF30
void sub_0000000140C7B020_SendRows(D2ClientStrc* hClient, D2SkillRowsStrc* ptRows);   // 0x0000000140C7B020
void D2GAME_PACKETS_SendPacket0xA7_StateOn(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned int nArg4);   // 0x0000000140C7B2F0
void D2GAME_PACKETS_SendPacket0xA9_StateOff(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned int nArg4);   // 0x0000000140C7B350
void SCMD_SendMonsterAssign(void* pArg1, UNIT* pArg2);   // 0x0000000140C7B3B0
int D2GAME_PACKETS_SendPacket0xAE(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140C7C140
void sub_0000000140C7C240(D2ClientStrc* pArg1, unsigned char nArg2);   // 0x0000000140C7C240
void sub_0000000140C7C280(D2ClientStrc* pArg1);   // 0x0000000140C7C280
void sub_0000000140C7C2D0(void* pArg1, Object_140C7C2D0* pArg2);   // 0x0000000140C7C2D0
void sub_0000000140C7C310(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C7C310
void sub_0000000140C7C340(D2ClientStrc* pArg1, void* pArg2);   // 0x0000000140C7C340
void sub_0000000140C7C370(D2ClientStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140C7C370
void sub_0000000140C7C530(void* pArg1, void* pArg2);   // 0x0000000140C7C530
void ClientSend_SCMD_ECHOCLOOP(D2ClientStrc* pArg1);   // 0x0000000140C7C650
int D2GAME_SendP0x9C_ItemAction_AddToGround(void* pArg0, void* pArg1, int nValue);   // 0x0000000140C7C750
int D2GAME_SendP0x9C_ItemAction_GroundToCursor(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7C790
void D2GAME_SendP0x9C_ItemAction_DropToGround(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7C830
int D2GAME_SendP0x9C_ItemAction_OnGround(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7C8B0
void sub_0000000140C7C930(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7C930
void sub_0000000140C7C9A0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7C9A0
void sub_0000000140C7CA20(D2ClientStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140C7CA20
void sub_0000000140C7CA90(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7CA90
void sub_0000000140C7CAE0(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7CAE0
void D2GAME_SendP0x9D_ItemAction_Equip(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7CB30
void sub_0000000140C7CB90(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7CB90
void sub_0000000140C7CBE0(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7CBE0
void sub_0000000140C7CC30(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7CC30
void sub_0000000140C7CCC0(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7CCC0
void sub_0000000140C7CD10(D2ClientStrc* pArg1, int nArg2, unsigned short nArg3);   // 0x0000000140C7CD10
void sub_0000000140C7CD70(D2ClientStrc* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140C7CD70
void sub_0000000140C7CDC0(D2ClientStrc* pArg1);   // 0x0000000140C7CDC0
int D2GAME_SendP0x9C_ItemAction_AddQuantity(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7CDF0
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7CE70
void D2GAME_SendP0x9C_ItemAction_PutInBelt(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7CEF0
int D2GAME_SendP0x9C_ItemAction_RemoveFromBelt(void* pArg0, void* pArg1, void* pArg2, int nValue);   // 0x0000000140C7CF70
void sub_0000000140C7CFC0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned int nArg5, unsigned short nArg6);   // 0x0000000140C7CFC0
void sub_0000000140C7D1B0(D2ClientStrc* pArg1, unsigned short nArg2);   // 0x0000000140C7D1B0
void sub_0000000140C7D200(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140C7D200
void D2GAME_SendP0x9C_ItemAction_SwapInBelt(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7D2A0
void sub_0000000140C7D2F0(void* pArg1, UNIT* pArg2);   // 0x0000000140C7D2F0
void sub_0000000140C7D360(D2ClientStrc* pClient, UNIT* pUnused, UNIT* pArg);   // 0x0000000140C7D360
void sub_0000000140C7D3A0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7D3A0
void D2GAME_SendP0x9C_ItemAction_ToCursor(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7D3F0
void sub_0000000140C7D440(void* pArg1, void* pArg2);   // 0x0000000140C7D440
void sub_0000000140C7D4D0(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140C7D4D0
void sub_0000000140C7D570(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C7D570
void sub_0000000140C7D5E0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);   // 0x0000000140C7D5E0
void sub_0000000140C7D6A0(void* pClient, void* pItem, void* pArg, int nValue);   // 0x0000000140C7D6A0
int ClientSend_D2SRVSYS_DISCONNECT(int nArg1);   // 0x0000000140C7D6F0
int ClientSend_SCMD_ENDGAME(int nArg1);   // 0x0000000140C7D720
int ClientSend_D2SRVSYS_ERROR(int nArg1, int nArg2);   // 0x0000000140C7D790
void sub_0000000140C7D800(D2ClientStrc* pArg1);   // 0x0000000140C7D800
void sub_0000000140C7D950(void* pArg1, int nArg2, unsigned short nArg3);   // 0x0000000140C7D950
void D2GAME_SendPacket0x9C(D2ClientStrc* hClient, UNIT* hItem, unsigned char nAction, int nFlags, int nArg5);   // 0x0000000140C7DFA0
void* sub_0000000140C80C40(void* pArg1);   // 0x0000000140C80C40
void* sub_0000000140C80C70(void* pArg1);   // 0x0000000140C80C70
void* sub_0000000140C80D30(Object_140C80D30* pArg1);   // 0x0000000140C80D30
void sub_0000000140C81CF0(void* pArg1, unsigned int nArg2);   // 0x0000000140C81CF0
void sub_0000000140C81E60(void* pArg1, unsigned short nArg2);   // 0x0000000140C81E60
bool sub_0000000140C81F40(unsigned char nArg1);   // 0x0000000140C81F40
void* sub_0000000140C82090(Object_140C82090_1* pArg1);   // 0x0000000140C82090

// Targets.cpp
void GAME_ManageClients(Object_140E7F300* ptGame, UNIT* hUnit, int nArg3);   // 0x0000000140E7F300
void sub_0000000140E7F4E0(Object_140E7F4E0* ptGame, UNIT* hUnit, int nArg3, int nListNo);   // 0x0000000140E7F4E0
void sub_0000000140E7F720(Object_140E7F720* ptGame, UNIT* hUnit, int nArg3, int nListNo);   // 0x0000000140E7F720
void sub_0000000140E7F910(Object_140E7F910* ptGame);   // 0x0000000140E7F910
void sub_0000000140E7F9F0(Object_140E7F9F0* ptGame, UNIT* hUnit);   // 0x0000000140E7F9F0
void sub_0000000140E7FC10(Object_140E7FC10* ptGame, UNIT* hUnit);   // 0x0000000140E7FC10
void sub_0000000140E7FEE0(void* ptGame, UNIT* hUnit, int nArg3, int nArg4);   // 0x0000000140E7FEE0
void* sub_0000000140E80040(Object_140E80040* ptGame);   // 0x0000000140E80040
void* sub_0000000140E800B0(Object_140E800B0* ptGame, int nListNo);   // 0x0000000140E800B0

// outside the folder
D2GlobalInitParams* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140336850();   // 0x0000000140336850
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140345250(void*);   // 0x0000000140345250
D2DurationStrc bcFromNanoseconds(long long);   // 0x00000001403478B0
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_000000014035E360(void*);   // 0x000000014035E360
void sub_0000000140366F40(void*);   // 0x0000000140366F40
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_00000001403788C0(void*, void*);   // 0x00000001403788C0
void* sub_00000001403789B0(void*, void*);   // 0x00000001403789B0
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
void sub_000000014037F7A0(void*, void*, unsigned char);   // 0x000000014037F7A0
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140385830(void*);   // 0x0000000140385830
void sub_0000000140386F30(void*);   // 0x0000000140386F30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_0000000140387680(void*);   // 0x0000000140387680
void sub_0000000140387700(Object_140387700*);   // 0x0000000140387700
void* sub_0000000140391F70(void*, void*);   // 0x0000000140391F70
void* sub_0000000140391FD0(void*, void*);   // 0x0000000140391FD0
void sub_00000001403930C0(void*);   // 0x00000001403930C0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_0000000140396610(void*);   // 0x0000000140396610
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void sub_00000001403999F0(void*);   // 0x00000001403999F0
void* size(void*);   // 0x000000014039A0F0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
void* sub_0000000140472C10(Object_140472C10*, void*, void*);   // 0x0000000140472C10
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void sub_0000000140477EB0(void*);   // 0x0000000140477EB0
void* sub_000000014047E300(void*, void*);   // 0x000000014047E300
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void sub_0000000140485BD0(void*);   // 0x0000000140485BD0
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void sub_00000001404863D0(void*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_00000001404C73C0(Registry_1409A3300*, void*);   // 0x00000001404C73C0
void sub_00000001404E7CE0(void*, void*);   // 0x00000001404E7CE0
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
int sub_0000000140507130(int);   // 0x0000000140507130
void sub_0000000140510340(Registry_1409A3300*, void*);   // 0x0000000140510340
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
void* sub_000000014055E020(void*);   // 0x000000014055E020
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
int sub_000000014057B090(unsigned short*, int);   // 0x000000014057B090
D2DurationStrc bcFromSeconds(long long);   // 0x000000014057FE30
unsigned char sub_0000000140618670(unsigned long long);   // 0x0000000140618670
void* sub_0000000140647610(void*, void*, Object_140647610_Arg3);   // 0x0000000140647610
void* sub_0000000140648E40(void*, void*, void*);   // 0x0000000140648E40
void* sub_000000014065AEC0(void*, void*, void*);   // 0x000000014065AEC0
int sub_000000014065C780(int*);   // 0x000000014065C780
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_00000001406B00D0(void*, void*);   // 0x00000001406B00D0
bool sub_00000001406B0100(void*, void*, void*);   // 0x00000001406B0100
void sub_00000001406B07F0(void*, void*);   // 0x00000001406B07F0
void* sub_00000001406B1010(void*, void*);   // 0x00000001406B1010
bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
void* sub_00000001408EC2C0(void*, void*);   // 0x00000001408EC2C0
void* D2DRLG_InitAct(unsigned char, unsigned char, int, int, void*, unsigned char, int, void*, void*);   // 0x000000014090AD70
void D2DrlgActStrc_dtor(unsigned char, Object_14090AF00*);   // 0x000000014090AF00
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
void sub_000000014090C2A0(Object_14090C2A0*, ROOM*);   // 0x000000014090C2A0
void sub_000000014090C490(unsigned char, void*, void*);   // 0x000000014090C490
void DungeonRemovePastLevels(unsigned char, void*);   // 0x000000014090C530
int sub_000000014090C590(void*);   // 0x000000014090C590
void* DUNGEON_GetRoomFromAct(Object_14090C5E0*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void sub_000000014090C850(unsigned char, void*, void*);   // 0x000000014090C850
int sub_000000014090CA40(Object_14090CA40_1*, Object_14090CA40*);   // 0x000000014090CA40
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
void sub_000000014090CC40(ROOM*);   // 0x000000014090CC40
void* sub_000000014090CCF0(void*);   // 0x000000014090CCF0
int sub_000000014090CD40(ROOM*);   // 0x000000014090CD40
int sub_000000014090CDF0(void*);   // 0x000000014090CDF0
void DUNGEON_SetRoomUnitsActive(void*, int);   // 0x000000014090CE40
void* sub_000000014090CEC0(ROOM*, void*);   // 0x000000014090CEC0
void* sub_000000014090CFC0(void*, void*);   // 0x000000014090CFC0
int sub_000000014090D1D0(Object_14090D1D0*);   // 0x000000014090D1D0
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
void sub_000000014090DCB0(ROOM*, void*, void*);   // 0x000000014090DCB0
int sub_000000014090DD60(void*);   // 0x000000014090DD60
void sub_000000014090DDC0(void*, int);   // 0x000000014090DDC0
int sub_000000014090DE40(Object_14090DE40*);   // 0x000000014090DE40
void sub_000000014090DE70(Object_14090DE70*, int);   // 0x000000014090DE70
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void sub_000000014090DFD0(Object_14090DFD0*, int);   // 0x000000014090DFD0
int sub_000000014090E030(void*);   // 0x000000014090E030
void* sub_000000014090E080(void*);   // 0x000000014090E080
int sub_000000014090E0D0(void*);   // 0x000000014090E0D0
void sub_000000014090E120(void*, int);   // 0x000000014090E120
void* sub_000000014090E170(void*);   // 0x000000014090E170
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
int StatsGetStatsInList(void*, Object_1409156D0_2*, int);   // 0x00000001409156D0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_00000001409453E0(void*);   // 0x00000001409453E0
void* sub_0000000140945410(void*);   // 0x0000000140945410
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
void sub_00000001409A2380(void*, int);   // 0x00000001409A2380
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
void sub_00000001409A5850(void*, void*);   // 0x00000001409A5850
void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* SKILLS_GetNextSkill(void*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void*);   // 0x00000001409D48C0
D2SkillStrc* sub_00000001409D4920(D2SkillListStrc*);   // 0x00000001409D4920
D2SkillStrc* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(D2SkillStrc*, void*, int);   // 0x00000001409D54B0
bool sub_00000001409D5A90(UNIT*, D2SkillStrc*);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int SkillsCheckRaisableCorpse(void*, int);   // 0x00000001409D7C20
int sub_00000001409D8980(void*, int, unsigned char);   // 0x00000001409D8980
int SKILLS_RemoveTransformStatesFromShapeshiftedUnit(UNIT*);   // 0x00000001409D9FA0
int sub_00000001409E90C0(D2PathStrc*);   // 0x00000001409E90C0
int sub_00000001409E9110(D2PathStrc*);   // 0x00000001409E9110
int PATH_GetType(D2PathStrc*);   // 0x00000001409E96E0
bool PATH_GetMaxDistance(D2PathStrc*);   // 0x00000001409E97B0
int sub_00000001409EB290(D2PathStrc*);   // 0x00000001409EB290
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, void*, int);   // 0x00000001409F3D30
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
UNIT* UNITS_GetChangeNextUnit(const UNIT*);   // 0x00000001409F41A0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4910(UNIT*);   // 0x00000001409F4910
int sub_00000001409F4AB0(void*);   // 0x00000001409F4AB0
D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void sub_00000001409F5F90(UNIT*, int);   // 0x00000001409F5F90
int UnitGetTargetListNo(void*);   // 0x00000001409F5FB0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_SetXForStaticUnit(UNIT*, int);   // 0x00000001409F6C50
void UNITS_SetYForStaticUnit(UNIT*, int);   // 0x00000001409F6DB0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
unsigned int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
unsigned char UNITS_GetItemComponentId(UNIT*, UNIT*);   // 0x00000001409FE730
void* D2MonsterLevelOverrideStrc(Object_140A04F50*);   // 0x0000000140A04F50
int sub_0000000140A09D70(void*, int);   // 0x0000000140A09D70
void sub_0000000140A0A420(unsigned char, void*, void*, int, float, int);   // 0x0000000140A0A420
void sub_0000000140A0A630(void*, void*, void*, void*);   // 0x0000000140A0A630
bool sub_0000000140A0AA70(void*);   // 0x0000000140A0AA70
void* DesecrateGetCurrentScheduledZone(void*);   // 0x0000000140A0CEC0
void* sub_0000000140A0D740(void*, unsigned char, int, void*);   // 0x0000000140A0D740
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
bool sub_0000000140A0DB40(unsigned char, int, unsigned char);   // 0x0000000140A0DB40
void* sub_0000000140A18BF0(Object_140A18BF0*);   // 0x0000000140A18BF0
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void* sub_0000000140A197F0(void*, unsigned char);   // 0x0000000140A197F0
void* sub_0000000140A1A010(Object_140A1A010*, Object_140A1A010_1*);   // 0x0000000140A1A010
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
unsigned short ItemGetMagicPrefix(UNIT*, int);   // 0x0000000140A3FB10
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
void sub_0000000140A42850(void*, int, int);   // 0x0000000140A42850
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
int ItemGetSavedBodyLoc(UNIT*);   // 0x0000000140A43EB0
unsigned char ItemGetItemCell(UNIT*);   // 0x0000000140A44040
int ITEMS_CheckIfSocketable(void*);   // 0x0000000140A47350
int ITEMS_IsMagSetRarUniCrfOrTmp(void*);   // 0x0000000140A48C70
int ITEMS_GetSetItemsMask(void*, void*, int);   // 0x0000000140A4A230
int sub_0000000140A4B2F0(UNIT*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A655B0
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
int sub_0000000140A70880(D2InventoryStrc*, int, int);   // 0x0000000140A70880
void* INVENTORY_GetFirstCorpse(D2InventoryStrc*);   // 0x0000000140A70A30
void sub_0000000140A70CA0(void*, void*, void*);   // 0x0000000140A70CA0
void* ItemGetNextItem(void*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(void*);   // 0x0000000140A72430
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
int sub_0000000140A72950(void*);   // 0x0000000140A72950
int sub_0000000140A729C0(void*);   // 0x0000000140A729C0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
unsigned short sub_0000000140A808D0(void*);   // 0x0000000140A808D0
void sub_0000000140A81D50(void*);   // 0x0000000140A81D50
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
unsigned char sub_0000000140AD1FE0(D2PathStrc*, unsigned char, unsigned char*, void*, bool);   // 0x0000000140AD1FE0
D2RealmStrc sub_0000000140ADDB10(D2GameStrc*);   // 0x0000000140ADDB10
void* sub_0000000140ADE6F0(void*);   // 0x0000000140ADE6F0
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
int sub_0000000140AF13C0(void*);   // 0x0000000140AF13C0
bool sub_0000000140AF4F00(void*, int);   // 0x0000000140AF4F00
int sub_0000000140B196D0(UNIT*, unsigned int);   // 0x0000000140B196D0
void* sub_0000000140B2B5D0(void*, void*);   // 0x0000000140B2B5D0
void* sub_0000000140B2BB00(void*, unsigned long long);   // 0x0000000140B2BB00
D2EventTablePtr sub_0000000140B965A0(int);   // 0x0000000140B965A0
bool sub_0000000140B990D0();   // 0x0000000140B990D0
void sub_0000000140B9B0C0(D2GameStrc*, D2ClientStrc*);   // 0x0000000140B9B0C0
void sub_0000000140B9BC00(D2GameStrc*);   // 0x0000000140B9BC00
void* sub_0000000140B9EBD0(void*);   // 0x0000000140B9EBD0
void* sub_0000000140B9EC10(void*, void*);   // 0x0000000140B9EC10
void* sub_0000000140B9EE70(void*, void*, void*, void*);   // 0x0000000140B9EE70
void* sub_0000000140B9EF00(void*, void*, void*, void*);   // 0x0000000140B9EF00
bool sub_0000000140B9F060(void*, void*);   // 0x0000000140B9F060
bool sub_0000000140B9F0C0(void*, void*);   // 0x0000000140B9F0C0
bool sub_0000000140B9F120(void*, void*);   // 0x0000000140B9F120
bool sub_0000000140B9F180(Array_140BA5570*, Array_140BA5570*);   // 0x0000000140B9F180
bool sub_0000000140B9F190(Array_140BA5750*, Array_140BA5750*);   // 0x0000000140B9F190
void sub_0000000140B9F5C0(void*);   // 0x0000000140B9F5C0
void sub_0000000140B9F6F0(Array_140BA5570*, void*, void*, unsigned char);   // 0x0000000140B9F6F0
void sub_0000000140B9F820(Array_140BA5750*, void*, void*, unsigned char);   // 0x0000000140B9F820
void* sub_0000000140B9FD30(void*);   // 0x0000000140B9FD30
void sub_0000000140BA04C0(void*, void*, void*, void*);   // 0x0000000140BA04C0
void* sub_0000000140BA05E0(void*);   // 0x0000000140BA05E0
void* sub_0000000140BA05F0(void*);   // 0x0000000140BA05F0
void* sub_0000000140BA0600(void*);   // 0x0000000140BA0600
void sub_0000000140BA0690(void*, void*);   // 0x0000000140BA0690
void* sub_0000000140BA0960(void*);   // 0x0000000140BA0960
void* sub_0000000140BA0970(void*);   // 0x0000000140BA0970
void* sub_0000000140BA0CB0(void*);   // 0x0000000140BA0CB0
void* sub_0000000140BA0CC0(void*);   // 0x0000000140BA0CC0
void* sub_0000000140BA0CD0(void*);   // 0x0000000140BA0CD0
void* sub_0000000140BA0D30(void*);   // 0x0000000140BA0D30
void* sub_0000000140BA0D50(void*);   // 0x0000000140BA0D50
void* sub_0000000140BA0DC0(void*);   // 0x0000000140BA0DC0
void* sub_0000000140BA0DE0(void*);   // 0x0000000140BA0DE0
void* sub_0000000140BA12D0(void*);   // 0x0000000140BA12D0
void* sub_0000000140BA1300(void*);   // 0x0000000140BA1300
void* sub_0000000140BA1350(void*);   // 0x0000000140BA1350
D2GameCallback&& sub_0000000140BA1380(D2GameCallback&);   // 0x0000000140BA1380
void sub_0000000140BA15D0(void*, void*, void*, void*);   // 0x0000000140BA15D0
void* sub_0000000140BA16D0(void*, void*, void*);   // 0x0000000140BA16D0
void* sub_0000000140BA1930(void*);   // 0x0000000140BA1930
void sub_0000000140BA1B00(void*);   // 0x0000000140BA1B00
void* sub_0000000140BA1BF0(void*, void*);   // 0x0000000140BA1BF0
void sub_0000000140BA1F80(void*);   // 0x0000000140BA1F80
void sub_0000000140BA1FB0(void*);   // 0x0000000140BA1FB0
void* sub_0000000140BA1FE0(void*);   // 0x0000000140BA1FE0
void* sub_0000000140BA2080(void*);   // 0x0000000140BA2080
void** sub_0000000140BA20B0(void**, void*);   // 0x0000000140BA20B0
void** sub_0000000140BA20E0(void**, void*);   // 0x0000000140BA20E0
void* sub_0000000140BA2360(void*, void*);   // 0x0000000140BA2360
void* sub_0000000140BA23D0(void*);   // 0x0000000140BA23D0
void* sub_0000000140BA2410(void*, void*);   // 0x0000000140BA2410
void* sub_0000000140BA2480(void*);   // 0x0000000140BA2480
void* sub_0000000140BA2570(void*, void*);   // 0x0000000140BA2570
void* sub_0000000140BA25E0(void*);   // 0x0000000140BA25E0
void sub_0000000140BA26B0(void*, void*, void*);   // 0x0000000140BA26B0
void* sub_0000000140BA2700(void*);   // 0x0000000140BA2700
void* sub_0000000140BA2750(void*);   // 0x0000000140BA2750
void sub_0000000140BA27A0(void*);   // 0x0000000140BA27A0
void sub_0000000140BA27F0(void*, void*);   // 0x0000000140BA27F0
void* sub_0000000140BA2820(void*);   // 0x0000000140BA2820
void* sub_0000000140BA2850(void*);   // 0x0000000140BA2850
void* sub_0000000140BA28E0(void*);   // 0x0000000140BA28E0
void* sub_0000000140BA2940(void*);   // 0x0000000140BA2940
void* sub_0000000140BA2D20(void*);   // 0x0000000140BA2D20
void* sub_0000000140BA2D50(void*);   // 0x0000000140BA2D50
void sub_0000000140BA2FB0(void*);   // 0x0000000140BA2FB0
void sub_0000000140BA2FF0(void*);   // 0x0000000140BA2FF0
void sub_0000000140BA3010(void*);   // 0x0000000140BA3010
void sub_0000000140BA3040(void*);   // 0x0000000140BA3040
void sub_0000000140BA3060(void*);   // 0x0000000140BA3060
void sub_0000000140BA30A0(void*);   // 0x0000000140BA30A0
void sub_0000000140BA3120(void*);   // 0x0000000140BA3120
void sub_0000000140BA3280(void*, void*);   // 0x0000000140BA3280
void sub_0000000140BA32C0(void*, void*);   // 0x0000000140BA32C0
void sub_0000000140BA3300(void*, void*);   // 0x0000000140BA3300
bool sub_0000000140BA3890(void*, void*);   // 0x0000000140BA3890
bool sub_0000000140BA3990(void*, void*);   // 0x0000000140BA3990
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BA3D70(void*);   // 0x0000000140BA3D70
void* sub_0000000140BA3DE0(void*);   // 0x0000000140BA3DE0
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
void* sub_0000000140BA3F70(void*);   // 0x0000000140BA3F70
void* sub_0000000140BA3F90(void*);   // 0x0000000140BA3F90
void* sub_0000000140BA3FB0(void*);   // 0x0000000140BA3FB0
void sub_0000000140BA4200(void*);   // 0x0000000140BA4200
void* sub_0000000140BA4C20(void*, void*);   // 0x0000000140BA4C20
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
bool sub_0000000140BA5B10(void*);   // 0x0000000140BA5B10
bool sub_0000000140BA5B70(void*);   // 0x0000000140BA5B70
void sub_0000000140BA5CC0(void*, void*);   // 0x0000000140BA5CC0
void* sub_0000000140BA5DB0(void*, void*, void*);   // 0x0000000140BA5DB0
void* sub_0000000140BA5E70(void*, void*, void*);   // 0x0000000140BA5E70
void* sub_0000000140BA5F30(void*, void*);   // 0x0000000140BA5F30
void* sub_0000000140BA5FC0(void*, void*);   // 0x0000000140BA5FC0
void* sub_0000000140BA6350(void*, void*);   // 0x0000000140BA6350
void sub_0000000140BA6970(void*);   // 0x0000000140BA6970
void sub_0000000140BA69B0(void*);   // 0x0000000140BA69B0
void* sub_0000000140BA6AE0(void*);   // 0x0000000140BA6AE0
void* sub_0000000140BA6AF0(void*);   // 0x0000000140BA6AF0
void sub_0000000140BA6BA0(Array_140BA5570*, Element_140BA5570*);   // 0x0000000140BA6BA0
void sub_0000000140BA6BF0(Array_140BA5750*, Element_140BA5750*);   // 0x0000000140BA6BF0
void* sub_0000000140BA6EF0(void*, void*);   // 0x0000000140BA6EF0
void* sub_0000000140BA7250(void*);   // 0x0000000140BA7250
void* sub_0000000140BA7270(void*);   // 0x0000000140BA7270
void sub_0000000140BA72B0(void*);   // 0x0000000140BA72B0
void* sub_0000000140BA7310(void*, void*);   // 0x0000000140BA7310
void* sub_0000000140BA77B0(void*, void*);   // 0x0000000140BA77B0
int sub_0000000140BA7C50(void*, void*);   // 0x0000000140BA7C50
void* sub_0000000140BA7F00(void*, void*, Object_140BA7F00_Arg3);   // 0x0000000140BA7F00
void* sub_0000000140BA8450(void*, void*, void*);   // 0x0000000140BA8450
void* sub_0000000140BA9F90(void*, void*, void*);   // 0x0000000140BA9F90
void* sub_0000000140BAA0B0(void*, void*, void*);   // 0x0000000140BAA0B0
void sub_0000000140BAA1D0(void*, void*);   // 0x0000000140BAA1D0
void sub_0000000140BAA1E0(void*, void*);   // 0x0000000140BAA1E0
void sub_0000000140BAA200(void*, void*);   // 0x0000000140BAA200
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void* sub_0000000140BC19F0(Object_140BC19F0*, Object_140BC19F0_1*);   // 0x0000000140BC19F0
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
bool sub_0000000140BC4500(void*);   // 0x0000000140BC4500
void* sub_0000000140BC4C00(void*);   // 0x0000000140BC4C00
bool sub_0000000140BC6950(void*);   // 0x0000000140BC6950
void GameSaveClients(void*, void*);   // 0x0000000140BCAE10
int sub_0000000140BCAED0(void*, void*, void*, void**);   // 0x0000000140BCAED0
int sub_0000000140BCAF90(D2GameStrc*, D2ClientStrc*, UNIT**, void*, int, int);   // 0x0000000140BCAF90
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void PLAYER_RemoveAllPlayers(void*);   // 0x0000000140BE1720
void sub_0000000140BE1880(void*, void*, void*);   // 0x0000000140BE1880
void sub_0000000140BE1990(UNIT*, D2ClientStrc*);   // 0x0000000140BE1990
void PLAYER_PlaceCorpse(D2GameStrc*, ROOM*, int, D2CoordStrc*);   // 0x0000000140BE2040
int sub_0000000140BE24C0(D2GameStrc*);   // 0x0000000140BE24C0
void sub_0000000140BE5240(void*, void*, void*, int);   // 0x0000000140BE5240
void sub_0000000140BE5510(void*, void*, int, int, int, int);   // 0x0000000140BE5510
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
void sub_0000000140C085E0(void*);   // 0x0000000140C085E0
void sub_0000000140C09B00(D2GameStrc*, int);   // 0x0000000140C09B00
void* sub_0000000140C54930(void*, void*, void*);   // 0x0000000140C54930
bool sub_0000000140C54DF0(const D2StringView&, void*);   // 0x0000000140C54DF0
bool sub_0000000140C54EB0(const D2StringView&, void*);   // 0x0000000140C54EB0
bool sub_0000000140C54F70(const D2StringView&, void*);   // 0x0000000140C54F70
void ITEMMODE_SendUpdatedGroundItemToClient(void*, void*);   // 0x0000000140C62B70
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
int sub_0000000140C6C210(unsigned char);   // 0x0000000140C6C210
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
void sub_0000000140C7E500(void*);   // 0x0000000140C7E500
void* sub_0000000140C80BB0(void*);   // 0x0000000140C80BB0
bool sub_0000000140C80CA0(unsigned char);   // 0x0000000140C80CA0
void sub_0000000140C80CB0(void*, void*, void*);   // 0x0000000140C80CB0
D2SkillRowStrc* sub_0000000140C80D50(D2SkillRowsStrc*, unsigned long long);   // 0x0000000140C80D50
void* sub_0000000140C82050(void*);   // 0x0000000140C82050
void* sub_0000000140C82070(void*);   // 0x0000000140C82070
void* sub_0000000140C820C0(void*);   // 0x0000000140C820C0
void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
unsigned long long sub_0000000140C82100(D2SkillRowsStrc*);   // 0x0000000140C82100
D2ClientStrc* sub_0000000140C83BB0(D2GameStrc*);   // 0x0000000140C83BB0
int ClientGetState(void*);   // 0x0000000140C83BF0
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void sub_0000000140C845F0();   // 0x0000000140C845F0
void sub_0000000140C8A520(void*, void*);   // 0x0000000140C8A520
void sub_0000000140C8A810(D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140C8A810
void sub_0000000140C8A870(D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140C8A870
void* sub_0000000140C8AB80(void*);   // 0x0000000140C8AB80
void* sub_0000000140C8AB90(void*);   // 0x0000000140C8AB90
void* sub_0000000140C8ACF0(void*, void*, void*, void*);   // 0x0000000140C8ACF0
void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0
void* sub_0000000140C8AF70(void*);   // 0x0000000140C8AF70
void* sub_0000000140C8AF80(void*);   // 0x0000000140C8AF80
void sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
void* sub_0000000140C8B320(void*);   // 0x0000000140C8B320
void* sub_0000000140C8B370(void*);   // 0x0000000140C8B370
void sub_0000000140C8B3A0(void*);   // 0x0000000140C8B3A0
void sub_0000000140C8B3D0(void*);   // 0x0000000140C8B3D0
void sub_0000000140C8B400(void*);   // 0x0000000140C8B400
void sub_0000000140C8B430(void*);   // 0x0000000140C8B430
void* sub_0000000140C8B460(void*);   // 0x0000000140C8B460
void sub_0000000140C8B490(void*, void*);   // 0x0000000140C8B490
void* sub_0000000140C8B670(void*);   // 0x0000000140C8B670
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000140C8B8C0(void*);   // 0x0000000140C8B8C0
void sub_0000000140C8B8E0(void*);   // 0x0000000140C8B8E0
void sub_0000000140C8B900(void*);   // 0x0000000140C8B900
void sub_0000000140C8B980(void*);   // 0x0000000140C8B980
void* sub_0000000140C8C2A0(void*, void*);   // 0x0000000140C8C2A0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void sub_0000000140C8DE50(D2ElementVector_140C8BBE0*);   // 0x0000000140C8DE50
void sub_0000000140C8DEB0(D2ElementVector_140C8BE80*);   // 0x0000000140C8DEB0
void sub_0000000140C8E660(D2ElementVector_140C8BBE0*, D2Element*);   // 0x0000000140C8E660
void sub_0000000140C8E6B0(D2ElementVector_140C8BE80*, D2Element*);   // 0x0000000140C8E6B0
D2Element* sub_0000000140C8E7E0(D2ElementVector_140C8BBE0*, unsigned long long);   // 0x0000000140C8E7E0
D2Element* sub_0000000140C8E840(D2ElementVector_140C8BE80*, unsigned long long);   // 0x0000000140C8E840
void sub_0000000140C8E930(void*);   // 0x0000000140C8E930
void sub_0000000140C8E990(void*);   // 0x0000000140C8E990
void sub_0000000140C8E9F0(void*);   // 0x0000000140C8E9F0
void sub_0000000140C8EA50(void*);   // 0x0000000140C8EA50
bool sub_0000000140C8ED30(void*);   // 0x0000000140C8ED30
void sub_0000000140C8ED90(void*, void*);   // 0x0000000140C8ED90
void sub_0000000140C8EE50(void*);   // 0x0000000140C8EE50
void* sub_0000000140C8EF90(void*);   // 0x0000000140C8EF90
void sub_0000000140C90C80(void*, void*);   // 0x0000000140C90C80
bool sub_0000000140C92380(D2AssertSite*, const char*, const void*);   // 0x0000000140C92380
bool sub_0000000140C924E0(D2AssertSite*, const char*, const void*);   // 0x0000000140C924E0
bool sub_0000000140C925B0(void*, void*);   // 0x0000000140C925B0
bool sub_0000000140C92600(void*, void*);   // 0x0000000140C92600
bool sub_0000000140C92650(void*, void*);   // 0x0000000140C92650
bool sub_0000000140C926A0(void*, void*);   // 0x0000000140C926A0
void* sub_0000000140C92B50(void*);   // 0x0000000140C92B50
void* sub_0000000140C92B60(void*);   // 0x0000000140C92B60
void* sub_0000000140C92B70(void*);   // 0x0000000140C92B70
void* sub_0000000140C92B80(void*);   // 0x0000000140C92B80
void* sub_0000000140C92DE0(void*, void*);   // 0x0000000140C92DE0
void* sub_0000000140C92E10(void*, void*);   // 0x0000000140C92E10
void* sub_0000000140C92F70(void*, void*);   // 0x0000000140C92F70
void* sub_0000000140C92FA0(void*, void*);   // 0x0000000140C92FA0
void* sub_0000000140C93020(void*, void*);   // 0x0000000140C93020
void CopyChildren(void*, void*);   // 0x0000000140C932D0
void sub_0000000140C93320(void*, void*);   // 0x0000000140C93320
void* sub_0000000140C933D0(void*, void*);   // 0x0000000140C933D0
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941D0(void*, void*, void*);   // 0x0000000140C941D0
void sub_0000000140C943D0(void*, void*);   // 0x0000000140C943D0
void sub_0000000140C94490(void*, void*);   // 0x0000000140C94490
void* sub_0000000140C94550(void*);   // 0x0000000140C94550
void sub_0000000140C95DF0(void*, void*, void*, int);   // 0x0000000140C95DF0
void sub_0000000140C963F0(void*, void*, void*, int);   // 0x0000000140C963F0
void sub_0000000140C966B0(void*, void*, void*, int);   // 0x0000000140C966B0
void sub_0000000140C979C0(void*, void*);   // 0x0000000140C979C0
void sub_0000000140C97A90(void*, void*);   // 0x0000000140C97A90
void sub_0000000140C97B20(void*, void*);   // 0x0000000140C97B20
bool sub_0000000140C98710(void*, int, int, int);   // 0x0000000140C98710
void sub_0000000140C98890(void*, int, int, void*, void*, int);   // 0x0000000140C98890
void GameFreeUnit(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C99960(void*, void*);   // 0x0000000140C99960
void* SUNIT_GetNextUnitFromList(UNIT*);   // 0x0000000140C99A20
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void SUNIT_ClearUpdateData(void*, UNIT*);   // 0x0000000140C99E80
void sub_0000000140C9A0D0(void*);   // 0x0000000140C9A0D0
void SUNIT_SynchronizeRoomClients(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
void sub_0000000140C9AB00(Object_140C9AB00*, ROOM*);   // 0x0000000140C9AB00
void sub_0000000140C9B7A0(UNIT*, D2EventTimerStrc*);   // 0x0000000140C9B7A0
void* UnitGetEventList(void*);   // 0x0000000140C9B810
void SUNIT_FillUnitInfo(UNIT*, void*);   // 0x0000000140C9CD50
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
void* sub_0000000140C9E3B0(D2GameStrc*, UNIT*);   // 0x0000000140C9E3B0
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
int sub_0000000140CA9790(void*);   // 0x0000000140CA9790
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC45A0(void*, void*, int, int, int, int);   // 0x0000000140CC45A0
int sub_0000000140CCAB50(D2GameStrc*, UNIT*, unsigned char*, int);   // 0x0000000140CCAB50
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
int UnitSendPlayerDataUpdate(UNIT*, UNIT*, int);   // 0x0000000140CCAF70
void sub_0000000140CCBAE0(D2GameStrc*, const char*, int);   // 0x0000000140CCBAE0
int GameBroadcastSystemMessage(D2GameStrc*, void*);   // 0x0000000140CCBBA0
void sub_0000000140CCBC20(D2GameStrc*);   // 0x0000000140CCBC20
void sub_0000000140D76850(D2GameStrc*, UNIT*);   // 0x0000000140D76850
void PLAYERPETS_FreePetsFromPlayerData(void*, void*);   // 0x0000000140D76980
void sub_0000000140D76CE0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140D76CE0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
void PLAYERPETS_SendPetsToClient(void*, UNIT*);   // 0x0000000140D784D0
void GAME_InitMonsterData(Object_140D7DFD0*);   // 0x0000000140D7DFD0
void sub_0000000140D7E210(Object_140D7E210_2*);   // 0x0000000140D7E210
void sub_0000000140D7E2E0(void*, void*, int, int);   // 0x0000000140D7E2E0
void sub_0000000140D7E550(void*, void*);   // 0x0000000140D7E550
void sub_0000000140D80700(D2GameStrc*, UNIT*);   // 0x0000000140D80700
void GameFree_InactiveUnitLists(void*);   // 0x0000000140D80980
void SUNITINACTIVE_RestoreInactiveUnits(void*, void*);   // 0x0000000140D80B00
void sub_0000000140D81690(Object_140D81690*, int);   // 0x0000000140D81690
void GAME_InitParty(Object_140D866F0*);   // 0x0000000140D866F0
void PARTY_FreePartyControl(Object_140D867D0_3*);   // 0x0000000140D867D0
void PARTY_LeaveParty(void*, void*);   // 0x0000000140D86CF0
unsigned short PARTY_GetPartyIdForUnitOwner(void*, void*);   // 0x0000000140D87620
unsigned short PLAYERLIST_GetFlags(void*, void*);   // 0x0000000140D88E60
unsigned short PLAYERLIST_GetPartyState(void*, void*);   // 0x0000000140D88F20
void PLAYERLIST_InitializePlayerRelations(D2GameStrc*, UNIT*);   // 0x0000000140D890E0
void MonsterRegion_FreeActRegions(unsigned char, void**);   // 0x0000000140D89D10
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void GAME_InitDRLG(Object_140D8A2C0*);   // 0x0000000140D8A2C0
bool MonsterRegionIsDesecrated(D2MonsterRegionStrc*);   // 0x0000000140D8A3A0
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
int sub_0000000140D8A7C0(D2GameStrc*, int);   // 0x0000000140D8A7C0
void sub_0000000140D8A830(Object_140D8A830*, int, void*);   // 0x0000000140D8A830
void MONSTERREGION_ClearDesecrated(void*);   // 0x0000000140D8A880
int sub_0000000140D8A990(void*);   // 0x0000000140D8A990
void sub_0000000140D8C5E0(void*, void*);   // 0x0000000140D8C5E0
void sub_0000000140D8CA10(void*, void*);   // 0x0000000140D8CA10
void sub_0000000140D8EE70(void*, void*);   // 0x0000000140D8EE70
void sub_0000000140D8F560(void*);   // 0x0000000140D8F560
int sub_0000000140D8FA80(UNIT*);   // 0x0000000140D8FA80
int sub_0000000140D99310(D2NewGameStrc*);   // 0x0000000140D99310
void GameFree_ObjectControl(Object_140D996D0*);   // 0x0000000140D996D0
int sub_0000000140D9B350(void*);   // 0x0000000140D9B350
void GAME_InitQuestManager(Object_140D9B510_4*);   // 0x0000000140D9B510
void GameFree_QuestControl(Object_140D9B790_1*);   // 0x0000000140D9B790
void sub_0000000140D9BB60(void*, int, int, void*);   // 0x0000000140D9BB60
void sub_0000000140D9BF70(void*, void*);   // 0x0000000140D9BF70
void QUESTS_RunTimers(D2GameStrc*);   // 0x0000000140D9C540
int sub_0000000140D9DFB0(Object_140D9DFB0_1*, int, int);   // 0x0000000140D9DFB0
void* sub_0000000140DA73D0(void*, void*);   // 0x0000000140DA73D0
void* sub_0000000140DA74E0(void*, void*);   // 0x0000000140DA74E0
bool sub_0000000140DA7640(void*, void*);   // 0x0000000140DA7640
bool sub_0000000140DA76B0(Array_140DAA1E0*, Array_140DAA1E0*);   // 0x0000000140DA76B0
void sub_0000000140DA7E10(Array_140DAA1E0*, void*, void*, unsigned char);   // 0x0000000140DA7E10
void sub_0000000140DA7F70(void*, unsigned char);   // 0x0000000140DA7F70
void sub_0000000140DA83C0(void*, void*);   // 0x0000000140DA83C0
void* sub_0000000140DA8400(void*);   // 0x0000000140DA8400
void* sub_0000000140DA8480(void*, void*);   // 0x0000000140DA8480
void* sub_0000000140DA8520(void*, void*);   // 0x0000000140DA8520
void sub_0000000140DA8700(void*, void*);   // 0x0000000140DA8700
void** sub_0000000140DA87D0(void**, void*);   // 0x0000000140DA87D0
void* sub_0000000140DA8870(void*, void*);   // 0x0000000140DA8870
void* sub_0000000140DA88D0(void*, void*);   // 0x0000000140DA88D0
void sub_0000000140DA8990(void*, void*);   // 0x0000000140DA8990
void sub_0000000140DA8DE0(void*);   // 0x0000000140DA8DE0
void sub_0000000140DA8E60(void*);   // 0x0000000140DA8E60
bool sub_0000000140DA8F40(const D2MessageCallback&);   // 0x0000000140DA8F40
void* sub_0000000140DA9000(void*);   // 0x0000000140DA9000
void sub_0000000140DA98C0(const D2MessageCallback&, D2GameStrc*);   // 0x0000000140DA98C0
void sub_0000000140DA9E50(void*);   // 0x0000000140DA9E50
void* sub_0000000140DAA3E0(void*);   // 0x0000000140DAA3E0
void sub_0000000140DAA4F0(void*, void*);   // 0x0000000140DAA4F0
void* sub_0000000140DAA680(void*);   // 0x0000000140DAA680
void GAME_InitDebugData(Object_140DAA750*);   // 0x0000000140DAA750
void GAME_FreeDebugData(Object_140DAA7A0*);   // 0x0000000140DAA7A0
void sub_0000000140DD9710(D2GameStrc*, UNIT*);   // 0x0000000140DD9710
void MISSILES_RemoveAll(void*);   // 0x0000000140DDB860
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
void UnitSendRemoveToClient(void*, void*);   // 0x0000000140DEDBA0
void* D2GAME_MERCS_Create(void*, void*, unsigned short, int, unsigned short, unsigned int, int);   // 0x0000000140DF8450
void sub_0000000140DF88A0(void*, void*);   // 0x0000000140DF88A0
void sub_0000000140E03780(void*, void*, void*);   // 0x0000000140E03780
void sub_0000000140E037E0(void*);   // 0x0000000140E037E0
int sub_0000000140E03AD0(void*);   // 0x0000000140E03AD0
int MonsterTestSummonerFlag(UNIT*, unsigned short);   // 0x0000000140E03C40
void MONSTER_UpdateAiCallbackEvent(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void MONSTER_DeleteEvents(void*, void*);   // 0x0000000140E03F00
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
unsigned char MONSTERMODE_GetHpPercent128(UNIT*);   // 0x0000000140E76D40
void sub_0000000140E806E0(void*, void*);   // 0x0000000140E806E0
void* sub_0000000140E80730(void*);   // 0x0000000140E80730
void sub_0000000140E80FC0(void*, void*, void*);   // 0x0000000140E80FC0
void sub_0000000140E81050(void*, void*, int);   // 0x0000000140E81050
void UnitApplyIgrBonuses(UNIT*);   // 0x0000000140E94520
int UnitApplyLimitedTimeEventBonuses(UNIT*, void*);   // 0x0000000140E94630
void GameApplyClientBonuses(D2GameStrc*, D2ClientStrc*, UNIT*);   // 0x0000000140E94870
void sub_0000000140E96DC0(Object_140D81190*);   // 0x0000000140E96DC0
void MONSTERMSG_SendMonsterUpdates(void*, void*, void*, int);   // 0x0000000140E9E7A0
void sub_0000000140E9FBE0(D2GameStrc*, unsigned char);   // 0x0000000140E9FBE0
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
D2MsgServerStrc* sub_0000000140FC3E80();   // 0x0000000140FC3E80
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void BITMANIP_Initialize(void*, void*, long long);   // 0x00000001419F3AF0
void* BITMANIP_GetSize(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
void FOG_Encode14BitsToString(unsigned char*, unsigned short);   // 0x0000000141A058A0
unsigned short sub_0000000141A05E40(void*);   // 0x0000000141A05E40
void* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143701610();   // 0x0000000143701610
int bcStrCmp(void*, void*);   // 0x00000001437763E0
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
void sub_000000014378FA70(void*);   // 0x000000014378FA70
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
D2TimeSpecStrc sub_00000001437AA980(D2TimeStrc);   // 0x00000001437AA980
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143C64FF0();   // 0x0000000143C64FF0
void sub_0000000143C65030(D2QueuedMsg);   // 0x0000000143C65030
void sub_0000000143C65090(D2QueuedMsg);   // 0x0000000143C65090
D2LocalMsg sub_0000000143C65150();   // 0x0000000143C65150
D2LocalMsg sub_0000000143C65190();   // 0x0000000143C65190
