#include "pch.h"

#pragma once

class D2Game;

enum D2ClientState : uint32_t
{
    CLIENTSTATE_JUST_CREATED = 0,
    CLIENTSTATE_GAME_INIT_SENT = 1,
    CLIENTSTATE_ACT_INIT_SENT = 2,
    CLIENTSTATE_PLAYER_SPAWNED = 3,
    CLIENTSTATE_INGAME = 4,
    CLIENTSTATE_CHANGING_ACT = 5,
};

struct ClientBonus
{
    blz::string bonus;
    time_t time; // NOTE: don't confuse with D2GameClient's time fields — used as an (ns) timeout limit in a GetSystemTime-diff loop (sub_14041E940), not a wall stamp itself
};

struct ClientSaveTime
{
    time_t saveTime; // Unix wall-clock SECONDS since 1970 (proven 2026-09-16: verbatim save-header qword @191+8i; ladder refresh stores GetSystemTime()/1e9 via sub_1437AA980 split — original time_t typing correct); slots [2..5] never populated on parse
    uint32_t experience; // XP snapshot (stat 0xD) as of saveTime — per-game-version-era bookmark; ladder games refresh slot {gv1→1, gv2→0, gv3→2} when curXP != snapshot || saveTime==0 (sub_140DC8EF0); slots [3..5] refresh-never, [2..5] parse-never, all 6 written on save
};

struct ClientCreateDataSubstuct
{
  uint8_t field0;
  uint8_t field1[7];
  blz::vector<uint8_t> vec68; // element size 88
  blz::string field80;
  blz::string fieldA8;
  blz::string fieldD0;
};

struct D2GameClientTradeState
{
    uint32_t dwTradeId;
    uint32_t dwStep;
    uint32_t dwPartnerUnitId;
    uint32_t dwPktField5;
    uint32_t dwAcceptedAtStep;
    uint32_t dwTradeState;
    blz::vector<uint8_t> vecTradeItemsA; // element size 16
    blz::vector<uint8_t> vecTradeItemsB; // element size 16
    blz::vector<uint8_t> vecTradeConfirmA; // element size 20
    blz::vector<uint8_t> vecTradeConfirmB; // element size 12
};

struct D2ClientPlayerDataStrc
{
    uint32_t dwInactivityTime;					//0x00
    uint16_t nHitPoints;						//0x04
    uint16_t nManaPoints;						//0x06
    uint16_t nStaminaPoints;					//0x08
    uint8_t nPotionLifePercent;					//0x0A
    uint8_t nPotionManaPercent;					//0x0B
    uint16_t nPosX;								//0x0C
    uint16_t nPosY;								//0x0E
    uint16_t nTargetOffsetX;					//0x10
    uint16_t nTargetOffsetY;					//0x12
    uint32_t dwBeltGold;						//0x14
    uint32_t dwExperience;						//0x18
    uint8_t unk1C;							    //0x1C
    uint8_t pad1D[3];						    //0x1D
};

struct D2ClientKeySkillStrc
{
    int16_t nSkill;								//0x00
    int16_t nHand;								//0x02
    uint32_t nItemGUID;							//0x04
};

struct D2GuildInformationStrc
{
    int16_t nGuildFlags;						//0x00
    char szGuildTag[4];						    //0x02
    char szGuildName[28];						//0x06
    uint8_t nBackgroundColor;					//0x22
    uint8_t nForegroundColor;					//0x23
    uint8_t nEmblemType;						//0x24
    uint8_t pad25;						        //0x25
};

struct D2PacketNode
{
    uint32_t dwWritePos;
    uint32_t dwPad;
    uint8_t data[512];
    D2PacketNode* ptNext;
};

class D2GameClient
{
public:
    uint32_t nClientID;
    D2ClientState nClientState;
    uint16_t word08;
    uint16_t word0A;
    uint8_t nClass;
    uint8_t fieldD;
    uint16_t saveFlags;
    uint64_t uCharId; // most likely character id
    uint64_t uBnetAccId;
    uint64_t uPlatformId;
    uint32_t dwPlatform;
    char szName[61];
#if defined(D2R_VERSION_3_3_93854) || defined(D2R_VERSION_3_4_95039)
    uint8_t szIPHash[65]; // sha256 hash of the IP address, 64 bytes + null terminator
    uint8_t szIPHashPad[2];
#else
    uint8_t szIPHash[16];
    uint8_t szIPHashPad[3];
#endif
    uint32_t dword7C; // AccountCreated
    uint32_t dword80; // IP Address?
    uint32_t dwIsIgr;
    uint32_t qword88;
    uint32_t qword8C;
    blz::string string90;
    ClientCreateDataSubstuct fieldB8;
    blz::vector<ClientBonus> vecClientBonuses; // gold/mf/xp bonuses, element size 48 bytes (blz::string + time?)
    uint32_t dword168;
    D2CharacterPreviewInfoStrc tCharacterPreviewInfo;
    uint8_t gap192[218];
    uint32_t nUnitType;
    uint32_t nUnitId;
    uint32_t dword274;
    D2UnitStrc* ptPlayer;
    blz::vector<blz::vector<uint8_t>> vecSaveData; // element size 24
    uint32_t nSaveHeaderDataSentBytes;
    DWORD nSaveChecksum;
    uint32_t nCachedUnitType;
    uint32_t nCachedUnitId;
    DWORD unk0x2A8[2];
    D2Game* ptGame;
    uint8_t nAct; // nAct
    uint8_t nActCopy;
    uint8_t pad2BA[2];
    uint32_t dwClientPlayerDataUpdateTicks; // used for throttling client updates of D2ClientPlayerDataStrc
    uint64_t hRoom;
    D2PacketNode* pHead2C8;
    D2PacketNode* pTail2D0;
    D2PacketNode* pPacketDataPool2D8;
    uint32_t nSaveHeaderSendFailures;
    uint32_t dword2E4;
    D2ClientUnitUpdateStrc tUnitUpdates[55];
    uint8_t pad4D7[1];
    uint32_t nUnitUpdateIndex;
    uint32_t nFrame4DC;
    uint32_t dwFlags; // D2ClientFlagsEx
    uint32_t dword4E4;
    uint64_t dwHeartbeatTicks; // dwLastPacketTick
    D2ClientKeySkillStrc HotkeySkills[16];
    uint8_t bSwitchWeapon;
    uint8_t field571;
    D2GuildInformationStrc tGuildInfo;
    uint64_t tCharacterCreateTime; // wall-clock ns since 1970 (steady-out); save-header dword[44] seconds → sub_1437AA940 (sec*1e9+nsec); setter ClientSetCharacterCreateTime (sub_140C87090); reader ClientGetCharacterCreateTime
    uint64_t tClientCreateTime; // wall-clock ns since 1970: GameCreateClient stamps j_blz::GetSystemTime() (GetSystemTimeAsFileTime → 100*(ft−116444736000000000)); no readers on this build
    ClientSaveTime saveTimes[6]; // per-era XP/save-time bookmarks: slots [0..1] loaded verbatim on parse (header qwords @191+8i / dwords @211+4i); ALL 6 written on save (@175+8j / @223+4j); ladder refresh touches [0..2] only — NOT read by CLIENTS_FillCharacterPreviewInfo (verified)
    D2ClientPlayerDataStrc tClientPlayerData;
    D2GameClient* ptNext;
    D2GameClient* ptSrvNext;
    D2GameClient* ptSrvNextByName;
    uint32_t aPingHistory[17];
    uint32_t nPingMovingAverage;
    uint32_t dwPingsCount;
    uint32_t nExpLoss;
    uint32_t dwCLOOPValue;
    uint32_t dwPrevCLOOPValue;
    uint8_t bytes698[24];
    uint8_t nGameVersion;
    uint8_t gap6B1[7];
    D2GameClientTradeState tTradeState; // substruct of 4 vectors?
    blz::vector<uint8_t> vec730;
    blz::vector<uint8_t> vec748;
    uint8_t gap760[4];
    uint8_t queuedPacketData[520];
    uint32_t queuedPacketSize;
    uint32_t queuedPacketFrame;
    uint8_t queuedPacketFrames;
    uint8_t field975[3];
    uint32_t dwIsInDesecratedLevel;
    uint8_t field97C[4];
    blz::vector<uint8_t> vecClientShareData;
    uint32_t dwClientHasShareData;
    uint32_t qword99C;
    uint64_t qword9A0;
    uint64_t qword9A8;
    uint32_t dword9B0;
    uint32_t dword9B4;
    uint64_t qword9B8;
    uint32_t qword9C0;
    uint32_t qword9C4;
    // +0x9C8 0x20 Unrecovered table (payload never addressed; §12.18): traits-first spelling, the
    //    vendor's own -- the element rides in unordered_set_traits as the unrecovered placeholder.
    blz::unordered_set_table<blz::unrecovered_element> qword9C8;
};

#if defined(D2R_VERSION_3_3_93854) || defined(D2R_VERSION_3_4_95039)
static_assert(sizeof(D2GameClient) == 0xA18);
#else
static_assert(sizeof(D2GameClient) == 0x9E8);
#endif
