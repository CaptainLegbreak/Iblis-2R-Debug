#include "pch.h"

constexpr uint32_t MAX_GAMES = 1024;

#pragma pack(push)
#pragma pack(push, 1)
struct PlatformSession
{
    char sessionId[127];
    uint32_t dwPlatform;
};

struct PlatformSessionV2
{
    uint32_t dwPlatform;
    char sessionId[127];
};
#pragma pack(pop)

enum eGameLaunchType // geGameType
{
    LAUNCH_SINGLE_PLAYER = 0,
    LAUNCH_BNET_PLAYER = 1,
    LAUNCH_TCPIP_PLAYER = 2,
    LAUNCH_BNET_OPEN_PLAYER = 3,
};

enum eHostGameType : uint8_t
{
    HGT_BNET_HOST = 0, // or HGT_MULTIPLAYER_HOST
    HGT_MULTIPLAYEROPEN_HOST = 1,
    HGT_DIRECTTCP_HOST = 2,
    HGT_SINGLEPLAYER_HOST = 3,
};

enum eGameType : uint32_t // gnGameType
{
    GT_SINGLE_PLAYER = 0,
    GT_CREATE_MULTIPLAYER = 1,
    GT_JOIN_MULTIPLAYER = 2,
    GT_BATTLE_NET = 3,
    GT_GAME_EXIT = 4,
    GT_CREATE_MULTIPLAYEROPEN = 5,
    GT_JOIN_MULTIPLAYEROPEN = 6,
    GT_CREATE_DIRECTTCP = 7,
    GT_JOIN_DIRECTTCP = 8,
};

enum eGameVersion : uint8_t
{
    GV_NONE = 0,
    GV_CLASSIC = 1,
    GV_LOD = 2,
    GV_GARDEN = 3
};

struct LimitedTimeEventModifier
{
    int64_t nValue;
    int64_t nParam;
    uint64_t nAction; // 0 - no param?, 1 - with param?, ???
    uint64_t nStatID;
};

struct LimitedTimeEvent
{
    std::string name;
    time_t startTime;
    time_t endTime;
    std::vector<LimitedTimeEventModifier> modifiers;
};

struct DesecratedUnk64
{
    uint64_t field0[8];
};

struct DesecratedGameData
{
    blz::embedded_vector<DesecratedZoneHeader, 55> desecratedUnk1;
    blz::embedded_vector<DesecratedRuntimeRecord, 40> runtimeRecords;
#ifdef D2R_VERSION_3_0_92199
    uint32_t field14DA0;
    uint32_t heraldTier;
    blz::optional<uint32_t> selectedId;
#endif
#if defined(D2R_VERSION_3_2_92778) || defined(D2R_VERSION_3_3_93854) || defined(D2R_VERSION_3_4_95039)
    blz::embedded_vector<DesecratedUnk64, 20> field18A40_desecratedUnk2;
    uint32_t field18F58;
    uint8_t field18F5C;
    uint8_t field18F5D;
    uint8_t gap18F5E[2];
#endif
};

struct ColossalEscalationState
{
  uint32_t portalUnitGuids[3];
  uint32_t unitIds0C[3]; // 745-747
  uint32_t unitGuids18[3];
  uint32_t escalationClearField_unitmode;
  uint32_t trackedUnitGuid;
  uint32_t pad2C;
  blz::vector<uint32_t> livingColossals;
  uint32_t monsterHealedOnEscalationState[3];
  uint32_t pad54;
  blz::vector<uint32_t> units58;
  uint8_t escalationActive;
  uint8_t field71[7];
  // +0x78 0x20 unit hash set (set-form table, §12.18): traits-first, the vendor's own spelling --
  // every peer set instantiation is chained_hash_table<unordered_set_traits<T>,…> (ord. 11099).
  blz::unordered_set_table<uint32_t> unitHashTable78;
  uint32_t field98;
  uint32_t reserved9C[3];
  //uint32_t reservedA8[3];
  //uint32_t reservedB4[3];
  int32_t escalationOverride;
  uint32_t talicSpawnFlag;
  uint32_t madawcSpawnFlag;
  uint32_t korlicSpawnFlag;
  uint8_t joinGameFake;
  uint8_t fieldD1[7];
};

struct SavedActiveItemAura
{
  uint32_t itemId;
  uint32_t stateIndex;
  uint32_t itemData;
  uint32_t statId;
  uint32_t ownerRef;
};

// The 16-byte unique item identifier: ItemGetGUID fills it, the dedup list compares it with
// memcmp(..., 0x10) (sub_140E016F0), the LOADDELETEDUPE logger prints all 16 bytes (sub_140BD6380).
struct ItemGuid16
{
    uint8_t bytes[16];
};

// One "JustHit" cast-tracking record (network.md §12.18). vecUnitCasts holds these; a record
// blocks re-handling of the same cast until its expiry frame. 28 bytes.
struct JustHitCastRecord
{
    uint32_t casterSlotId;  // caster's player slot id (push arg a2)
    uint32_t targetId;      // UnitGetIdEx(target)
    uint32_t targetType;    // UnitGetType(target)
    uint32_t expiryFrame;   // game frame when tracking expires ("expire in %u after frame %u")
    uint32_t field14;       // 28-B stride proven; per-field roles beyond expiry unnamed
    uint32_t field18;
    uint32_t field1C;
};

// D2Game::hash1AAB8 (GameHirelingCache) value: 20-byte hireling save-data snapshot keyed by the
// hireling's id; PlrSave2_CreateHirelingUnit inserts, PlrSave2_SerializeHireling reads+erases.
struct GameHirelingCacheEntry
{
    uint8_t data[20];
};

// ============================================================================
// GameEventList — D2Game's per-game time/dispatch facade (vendor variable name
// "ptGameEventList", Game.cpp; IDB vtable name "D2GameEventTable_vtable").
// This is the interface the deferred-event queue (D2Game::cleanupList / "eventList",
// network.md §12.16/§12.17) depends on: producers snapshot GetScheduleTick() as the
// entry's due key, the GAME_ProcessTelemetryEvents drain polls GetNow() and calls
// FireEntry(key), feeding the result byte to the entry's completion callback.
//
// Concrete object = 8-byte pure-dispatch stub {vftable}:
//   EventTable_Construct (0x140BA1230): alloc(8), zero, SetVtable, assign into the
//   blz::unique_ptr wrapper (EventTable_Get 0x140BA3EF0 asserts "BC_ASSERT: m_pointer").
//   NOTE: the type is blz::unique_ptr; `mem_unique_ptr` is the FILE blz 3.11.4 ships it in --
//   d2r carries the vendor assert-path `…\blz\3.11.4\include\blz\mem_unique_ptr.h` (0x145B96C60)
//   next to `BC_ASSERT: m_pointer` (0x145B96CE0) in the same descriptor blob, and d2r's mangled
//   names say blz::unique_ptr. See blz/memory.h.
//   EventTable_SetVtable (0x140BA2D50) TWO-STEP installs: sub_140BA2C30 first writes the
//   ABSTRACT-BASE vtable 0x145D04880 (slot 0 dtor-shaped; slots 1-17 the purecall sentinel
//   0x143A45E70 -> {sub_140092497(&unk_14B0EB708); if(fn) fn(); abort()}), then writes the
//   CONCRETE D2GameEventTable_vtable 0x145D04930 (18 slots, null terminator, no RTTI).
//   This build's concrete impl is the default/no-op: GetScheduleTick=GetNow=FireEntry=1,
//   so every deferred entry is due at tick 1 and fires on the next drain sweep.
//
// Caller census (raw disp 0x1AAB0 = eventTable, 469 hits, all classified): game lifecycle
// (ctor/dtor/create/tick/delete/join), the drain, 7 transaction + 4 quest producers,
// ~370 telemetry-gate sites (EventTable_Get + slot 10), the level-up recompute (slot 8),
// and 2 call-rel32 false positives (sub_1448D5140/sub_14499E770 — "e8 B0 AA 01 00").
struct GameEventList;

struct GameEventListVTable
{
    // +0x00 slot 0 — scalar-deleting dtor (EventTable_Dtor 0x140BA4FA0): reset vftable to the
    //   base vtable 0x145D04880, then if(deleteFlag) bc-free(self, 8).
    void* (__fastcall* scalarDeletingDtor)(GameEventList* self, char deleteFlag);
    // +0x08 slot 1 — nop (0x140BA85D0).
    void (__fastcall* OnGameClose)(GameEventList* self);
    // +0x10 slot 2 — destroys a caller-supplied array of 16-byte elements: element dtor
    //   0x140BA4F00 = ReleaseRef(elem+8) (interlocked strong-1; block vtable slot 2 destroys the
    //   pointee on last strong, slot 3 frees the block on last weak) + optional Free(elem,16),
    //   then the record itself is released via bc::AllocatorInstance vtable+32.
    //   Element = blz::shared_ptr<T>-style record { void* ptr; control-block* control; } with the
    //   vendor-standard detached control block blz::_shared_ptr_manager = {vftable; bcAtomic<int>
    //   m_use_count; bcAtomic<int> m_weak_count} (RTTI-proven in this binary; its vftable slots
    //   1-3 = the release path's block-vtable slots 2/3, peer: get_deleter/destroy_managed/
    //   destroy_this). Pointee class unknown — the array is only ever torn down in this build,
    //   never populated; all four RTTI'd _shared_ptr_emplace<T> instantiations are render/Fog-side.
    void* (__fastcall* ShutdownArray)(GameEventList* self, void* a2, void* elementArray);
    // +0x18..+0x30 slots 3-6 — nop void stubs (0x140BA85B0/85F0/86F0/86A0).
    void (__fastcall* slot3)(GameEventList* self);
    void (__fastcall* slot4)(GameEventList* self);
    void (__fastcall* slot5)(GameEventList* self);
    void (__fastcall* slot6)(GameEventList* self);
    // +0x38 slot 7 — nop void stub (0x140BA8750).
    void (__fastcall* slot7)(GameEventList* self);
    // +0x40 slot 8 — OnPlayerLevelUp: fired by the level-up recompute sub_140DB0280
    //   (PlrEval.cpp) as (gameId:u32, playerData:ptr, class:u16, newLevel:u32).
    //   Default impl: nop (0x140BA8770).
    void (__fastcall* OnPlayerLevelUp)(GameEventList* self, uint32_t gameId, void* playerData, uint16_t unitClass, uint32_t newLevel);
    // +0x48 slot 9 — nop void stub (0x140BA8710).
    void (__fastcall* slot9)(GameEventList* self);
    // +0x50 slot 10 — telemetry gate: called at ~370 sites (the 0x1AAB0 census band) as
    //   (blz::string* guid), e.g. "1464BBA0-6BE3-4971-AF93-1B32C53F48A0" (gamble,
    //   PlrMsg.cpp); a nonzero return makes the site emit its MSGC telemetry record
    //   (account/character/IP). Default impl: `return 0` = telemetry disabled (0x140BA8610).
    char (__fastcall* TelemetryGate)(GameEventList* self, blz::string& guid);
    // +0x58 slot 11 — copies the static 48-byte zero blob 0x145D02EC8 into out (returns out).
    void* (__fastcall* slot11_GetBlob48A)(GameEventList* self, void* out);
    // +0x60 slot 12 — second blob getter: copies the static 48-byte zero blob 0x145D02FB0
    //   into out and returns out (0x140BA8660). Correction: the dtor-shaped body 0x140BA4F50
    //   belongs to the BASE-table slot 0 (0x140099648), not this slot.
    void* (__fastcall* GetBlob48B)(GameEventList* self, void* out);
    // +0x68 slot 13 — nop void (0x140BA8730).
    void (__fastcall* slot13)(GameEventList* self);
    // +0x70 slot 14 — GetScheduleTick: push-time clock snapshot -> the entry's due key.
    //   Default impl: `mov eax,1; ret` (EventTable_slot14_Return1 0x140BA54C0).
    uint64_t (__fastcall* GetScheduleTick)(GameEventList* self);
    // +0x78 slot 15 — GetNow: drain-time clock; drain stops while Front key > GetNow().
    //   Default impl: return 1 (0x140BA54B0).
    uint64_t (__fastcall* GetNow)(GameEventList* self);
    // +0x80 slot 16 — FireEntry: dispatch a due entry by its key; the char result is
    //   "delivered" via CleanupList_SetEntryResult (0x140BA4D10) — which despite the name
    //   does NOT store the byte: it marshals a POINTER to it (&result) into impl vtable
    //   slot 1; the per-signature adapter family (e.g. sub_140D75100 → identity arg-pack
    //   sub_1400BA9C4) dereferences it, so the STORED completion callable takes the fire
    //   result BY VALUE (bool(char); sub_140D67580's `a2 != 0` gate before the retry).
    //   Slot 16's default
    //   impl: return 1 (0x140BA54D0).
    char (__fastcall* FireEntry)(GameEventList* self, uint64_t dueKey);
    // +0x88 slot 17 — Tick: per-frame pump, nop in this build (EventTable_Tick 0x140BA54E0).
    void (__fastcall* Tick)(GameEventList* self);
};

// The concrete object: 8 bytes, vtable pointer only (EventTable_Construct zeroes exactly 8;
// EventTable_Dtor frees exactly 8). blz::unique_ptr<GameEventList> in D2Game wraps it (blz 3.11.4
// implements unique_ptr in blz/mem_unique_ptr.h -- the file name, not a type; see blz/memory.h).
struct GameEventList
{
    GameEventListVTable* vftable;
};

struct GameUnknown120
{
    uint16_t monsterIndex;
    uint16_t pad02;
    int32_t guid;
    void* object;      // +16
    blz::vector<uint8_t> vec1;     // +24
    blz::vector<uint8_t> vec2;     // +48? maybe
    blz::vector<uint8_t> vec3;     // +64
    blz::vector<uint8_t> vec4;     // +88
    uint64_t qword70;
};

struct D2SeedExStrc : D2SeedStrc
{
    uint32_t dwForced;
};

// D2Game's deferred-work queue element (network.md §12.16/§12.17; proven by ctor,
// init and erase): the 48-byte payload at node+0x10 of the 64-byte blz::list node
// { links +0/+8; element +0x10 }. Producers: Handle_CCMD_USEITEM + the six sibling
// transaction handlers (use-item core returns 4 = deferred) + four quest scripts;
// drained by GAME_ProcessTelemetryEvents against the event-table clock (vtbl +112
// schedule / +120 now / +128 fire).
// Completion ABI (proven end-to-end): SetEntryResult sub_140BA4D10 marshals
// &result and calls impl slot 1 with the POINTER; the per-signature adapter family
// (e.g. sub_140D75100) dereferences it, so the stored callable takes the fire
// result BY VALUE — the real USEITEM replay sub_140D67580 reads its byte arg by
// value (`a2 != 0` gate before the retry=1 re-run of sub_140CE0350).
struct DeferredGameEvent
{
    uint64_t                   dueTick;     // +0x00 — event-table clock ticks (GetScheduleTick() snapshot at push)
    bc::bcFunction<bool(char)> onCompleted; // +0x08..0x30 — completion callback; arg = fire result byte
};

static_assert(sizeof(DeferredGameEvent) == 48, "DeferredGameEvent = {u64; 40-byte bcFunction record} = 48 B (node+0x10..0x40)");

class D2Game
{
public:
#ifdef D2R_VERSION_3_0_92199
    uint32_t dword0; // nGameData
    uint32_t dword4;
    uint16_t wGameID;
    char szName[61];
    char szPass[61];
    char szDesc[125];
    uint8_t nGameType;
    uint8_t nCreatorLevel;
    uint8_t nLvlDiff;
    uint8_t bDifficultyLevel;
    uint8_t nMaxPlayers;
    uint8_t nGameVersion;
    uint8_t field107;
    uint32_t dwIsLadderGame;
    uint32_t field10C;
    uint64_t qwCreatorAccountID;
    uint64_t qword118_time; // creation time?
    uint32_t dwTZEnabled;
    uint32_t dwItemSpacing;
    uint16_t wVersion; // wItemFormat
    uint16_t word12A;
    D2SeedExStrc tSeed;
    D2GameClient* pClientList;
    uint32_t nNumClients;
    uint32_t dwLastUsedUnitGUID[6];
    uint32_t dwPlatform;
    uint64_t qwPlatformID;
    uint8_t gap168[4];
    uint32_t dwCastIdCounter;
    uint32_t nFrame;
    uint32_t nFrameRate;
    uint32_t nFramesSinceLastFrameRateUpdate;
    uint32_t nPreviousUpdateTickCount;
    uint64_t qword180;
    uint64_t hEvents;
    blz::vector<uint64_t> vec190; // acts blz::vector (element 8 bytes) + seed = 40 bytes
    D2SeedStrc tSeed1A8; // D2SeedStrc pGameSeed?
    blz::vector<uint64_t> vec1B0; // acts blz::vector (element 8 bytes) + seed = 40 bytes
    D2SeedStrc tSeed1C8; // D2SeedStrc pGameSeed?
    uint64_t pMonReg[1024];
    uint64_t pObjectControl;
    uint64_t pQuestControl;
    void* pTargetNodes[10];
    void* pUnitList[5][128];
    uint64_t pTileList;
    uint32_t dwUniqueFlags[128];
    blz::embedded_vector<GameUnknown120, 64> field3838; // monsterItemPool? may be inventory related
    D2SeedStrc monRegSeed;
    uint32_t dwGameFlags;
    uint32_t dword565C;
    uint64_t hParty;
    uint8_t uniqueMonsterGenFlags[140];
    uint32_t monsterCorpseRing[60];
    uint32_t monsterCorpseRingIndex;
    uint64_t qword57E8; // emptySinceTick — engine sim-clock ms (GameIdle's dwCurrTick, steady-derived frame-accumulated, passed SrvProcess→SrvSendAllMsgs); 0 while clients present, stamped when the last leaves; game deleted once empty > 300000 ms (threshold: signed-64 `cmp rcx, 493E0h`/`setnle` @SrvSendAllMsgs 0x1402C9427; the old "3e11 ns via sub_1401801F1" attribution was wrong — sub_1401800D0 is a game-object selector). IDA-verified domain: the stamp is the ZERO-EXTENDED 32-BIT HOST TICK (0x1402C9411 `mov ecx, r11d; mov [game+57E8h], rcx`, r11d = the u32 tick passed down SrvProcess→SrvSendAllMsgs), numerically equal to GetTickCount() for the first 49.7 days — proven 2026-09-19 when the host's GetTickCount wrapped (~04:59:20, dated by the once-a-minute status-print burst) and the host's u64-promoted compare underflowed; the engine pump itself also wedged at the wrap (s_gameUpdateTimer unsigned gate, re-based each tick in dllmain.cpp game_tick). Compare/stamp in the u32 tick domain only — RAW GetTickCount64() values make now − stamp negative forever (dllmain.cpp fasterAutoDeleteFunc). Sourcing idiom: the tick is read GetTickCount64-first and narrowed — static_cast<uint32_t>(GetTickCount64()) is bit-identical to GetTickCount() (same ms-since-boot clock, low 32 bits).
    uint64_t time57F0; // lastCCmdTimer — steady-ns (sub_14016995B); written at game creation and in the CCMD pre-dispatch filter sub_140CCAB50 before every accepted command
    uint64_t time57F8; // creationTimestamp — steady-ns (sub_14016995B); written once at game creation (same reading as lastCCmdTimer's init)
    uint64_t qwLastSaveTicks;
    blz::list<DeferredGameEvent> pendingTelemetryEvents; // "eventList" in the IDB — D2Game's deferred-work queue, 24 B {m_end sentinel node; m_size} (network.md §12.16/§12.17). Element = DeferredGameEvent (48 B @ node+0x10; node = 64 B {links +0/+8; element +0x10..0x40}); completion ABI bool(char) BY VALUE (see struct comment). Init: D2Game::ctor → sub_140BA6530 self-links the sentinel (m_prev=m_next=&m_end, m_size=0); the table-node ctor zeroes the whole body first. Producer: Handle_CCMD_USEITEM (36-byte cmd; core returns 4=deferred → snapshot clock from eventTable vtbl +112, push). Drained by GAME_ProcessTelemetryEvents while front key <= eventTable clock (vtbl +120), fired via vtbl +128, completion invoked with the result; PopFront's erase (sub_140BA5CC0) destroys the bc::bcFunction (Impl vtbl slot 0 = dtr, slot 1 = Call; impl in bc/function.h) and frees the node. Producer census: 11 — USEITEM + the six sibling transaction handlers (each: core validate pass ret 4 ⇒ defer; bundle ctor, impl vtbl and replay body fully decoded — TRANSMUTE sub_140D021C0/off_145D54B78/0x140D2DDF0 @PlrMsg:4546, PURCHASE sub_140D004C0/off_145D54C38/0x140D1E3D0 @6014, SELL sub_140D06960/off_145D54C78/0x140D550F0 @6063, IDENTIFY sub_140D01040/off_145D54CB8/0x140D24AA0 @6164, UPGRADE sub_140D01AF0/off_145D54CF8/0x140D2A8E0 @6516, INSERTITEM sub_140D04FF0/off_145D54BF8/0x140D46770 @5708; every replay re-invokes its core with commit flag 1 after GetServerUnit re-lookup, gated on the completion byte) and four quest scripts (unconditional pushes; see network.md §12.16 producer census points 4-5). USEITEM defer semantics: core (sub_140CE0350, 0x140CE0350) does the whole use-item validation + effect, and at the "swap-hand check" step (ItemHasFlag(item,18) — sub_140A411A0; also flag 22) queries D2Common sub_140923BE0(gameVersion,item) for the item's swap-delay level (MagicPrefix/Suffix Table override → ItemsTxt+148), gets the per-level delay via D2MiscTable row sub_140923B80, and calls the stat-event queue sub_140915220(item,70,delayLevel,0,0) — a delayed stat event (stat 70) on the ITEM — then marks flag 16, sets stat-event 70 = -1, defers the swap via sub_14011A83D(game), un-asserts stat 70 and returns 4. Only then (this exact path) the handler stores { u32 playerUnitId @+0, D2Game* @+8, u8 cmd[36] @+16 } — a 52-byte bundle built by sub_140D08BC0, copying exactly the wire command (an earlier 536-byte/cmd[1288] claim here described the TRANSMUTE variant sub_140D021C0, which captures 0x508 scratch bytes instead) — whose callable is sub_140D67580: on drain it re-looks-up the player by stored id (dropping the entry silently if gone), and if the fire result (here the constant-1 stub) is nonzero re-runs sub_140CE0350(game, player, bundle+16, retry=1); the retry flag skips the deferral branch (which requires !retry), so the second pass replays the swap-side effects it skipped (ItemSetItemCell/ItemSetField60 + the 0x20 message sub_140134148). NOTE: at IDB D2Game+0x5818 (0x1AB08 build); this header's build is 0x19460 so the member sits elsewhere by the same relative position (qwLastSaveTicks below it in both).
    DesecratedGameData field5820_desecratedGameData;
    uint32_t dwGameState;
    uint32_t field17654_dclone_spawned_msg_sent; // dcloneSpawnState
    uint32_t dword17658_ended_deleted;
    uint32_t dword1765C_join_disabled;
    uint32_t dword17660; // eventFlag133
    uint32_t dword17664; // eventFlag134
    uint32_t dword17668; // eventFlag135
    uint32_t dword1766C; // eventFlag136
    uint32_t uberItemCounter;
    uint32_t uberBossKilled_709;
    uint32_t uberBossKilled_705;
    uint32_t uberBossKilled_704;
    ColossalEscalationState colossalData;
    uint32_t field17740_processing_client_messages;
    PlatformSessionV2 field17744_platformSessions[4];
    uint8_t field17950[8];
    blz::embedded_vector<SavedActiveItemAura, 16> savedActiveItemAuras;
    blz::vector< LimitedTimeEventModifier> vecLimitedTimeEventStats;
    uint64_t field17AC8; // IDB field1AA70: zero static refs (memset-only) — reserved
    blz::vector<ItemGuid16> vecItemGuidData; // item-GUID dedup list ("LOADDELETEDUPE"): contains() =
                                             // memcmp 0x10 of ItemGetGUID (sub_140E016F0); duplicate
                                             // items logged+removed (sub_140BD6380). IDB element record
                                             // "vector<unsigned char>" is a placeholder (network.md §12.18)
    blz::vector<JustHitCastRecord> vecUnitCasts; // "JustHit" cast-tracking list (D2Common UnitUtil.cpp):
                                                 // dedup {slot,targetId,targetType} (JustHitWouldTrack),
                                                 // push with expiry frame (JustHitTryTrack)
    void* debugData; // GAME_InitDebugData allocates/populates, GAME_SendDebugData sends,
                     // GAME_FreeDebugData frees (DebugData_PopulateTreasure fills it)
    blz::unique_ptr<GameEventList> eventTable; // "ptGameEventList" — the deferred-event queue's time/dispatch
                      // facade (Game.cpp; full 18-slot vtable typedef above). NOT a plain pointer:
                      // blz::unique_ptr engaged-pointer wrapper (blz 3.11.4 blz/mem_unique_ptr.h) — EventTable_Get (0x140BA3EF0)
                      // asserts "BC_ASSERT: m_pointer" and returns *(void**)this. Object is an 8-byte
                      // pure-dispatch stub: Construct (0x140BA1230) allocs 8, zeroes, SetVtable
                      // (0x140BA2D50) two-step-installs base GameEventList vtable 0x145D04880 (slots
                      // 1-17 purecall -> abort()) then concrete D2GameEventTable_vtable 0x145D04930
                      // (no RTTI). This build = default/no-op impl: GetScheduleTick=GetNow=FireEntry=1
                      // (due=now=1 -> fire next drain sweep, result 1 = success). Slots +0x70/+0x78/+0x80
                      // drive eventList + GAME_ProcessTelemetryEvents (network.md §12.17)
    blz::unordered_map<uint32_t, GameHirelingCacheEntry> field17B10; // GameHirelingCache (IDB-named
                          // helpers 0x140B99300/0x140B99370/0x140B993D0): key = hireling id, value = 20-byte
                          // hireling save snapshot; PlrSave2_CreateHirelingUnit inserts, PlrSave2_SerializeHireling
                          // reads+erases. IDB "chained_hash_table<void>" is a placeholder (network.md §12.18)
                          // ADT surface (§12.20): operator[](id) = value-defaulted insert, find(id) -> entry*,
                          // erase(id) -> bool -- the three helpers' shapes, with no hand-hashing.
    blz::unordered_map<uint32_t, uint32_t> field17B30; // town-spawn limiter (Game_TrySpawnInTown_Limited
                          // 0x140F10800): key = spawn class, value = spawn counter; refuse when
                          // limit <= count, ++count per successful spawn
                          // ADT surface (§12.20): operator[](class) inserts the 0 counter on first use,
                          // which is exactly the recovered `find-or-insert-then-compare` shape.
#endif D2R_VERSION_3_0_92199
#if defined(D2R_VERSION_3_2_92778) || defined(D2R_VERSION_3_3_93854) || defined(D2R_VERSION_3_4_95039)
    uint32_t dword0; // 0
    uint32_t dword4; // 1
    uint16_t wGameID;
    char szName[61];
    char szPass[61];
    char szDesc[125];
    uint8_t nGameType; // enum eHostGameType
    uint8_t nCreatorLevel;
    uint8_t nLvlDiff;
    uint8_t bDifficultyLevel;
    uint8_t nMaxPlayers;
    uint8_t nGameVersion;
    uint8_t field107; // unused padding, repurposed for players count override
    uint32_t dwIsLadderGame;
    uint32_t field10C;
    uint64_t qwCreatorAccountID; // 0
    uint64_t qword118_time;
    uint32_t dwTZEnabled;
    uint32_t dwItemSpacing;
    uint16_t wVersion; // wItemFormat
    uint16_t word12A;
    D2SeedExStrc tSeed;
    D2GameClient* pClientList;
    uint32_t nNumClients;
    uint32_t dwLastUsedUnitGUID[6];
    uint32_t dwPlatform;
    uint64_t qwPlatformID;
    uint8_t gap168[4];
    uint32_t dwCastIdCounter;
    uint32_t nFrame;
    uint32_t nFrameRate;
    uint32_t nFramesSinceLastFrameRateUpdate;
    uint32_t nPreviousUpdateTickCount;
    uint64_t qword180;
    uint64_t hEvents;
    blz::vector<uint64_t> vec190; // acts blz::vector (element 8 bytes) + seed = 40 bytes
    D2SeedStrc dword1A8_seed; // D2SeedStrc pGameSeed?
    blz::vector<uint64_t> vec1B0; // acts blz::vector (element 8 bytes) + seed = 40 bytes
    D2SeedStrc dword1C8_seed; // D2SeedStrc pGameSeed?
    uint64_t pMonReg[1024];
    uint64_t pObjectControl;
    uint64_t pQuestControl;
    void* pTargetNodes[10];
    void* pUnitList[5][128];
    uint64_t pTileList;
    uint32_t dwUniqueFlags[128];
    blz::embedded_vector<GameUnknown120, 64> field3838; // may be inventory related
    D2SeedStrc monRegSeed;
    uint32_t dwGameFlags;
    uint32_t dword565C;
    uint64_t hParty;
    uint8_t uniqueMonsterGenFlags[140];
    uint32_t monsterCorpseRing[60];
    uint32_t monsterCorpseRingIndex;
    uint64_t qword57E8; // emptySinceTick — engine sim-clock ms (GameIdle's dwCurrTick via SrvProcess→SrvSendAllMsgs); 0 while clients present, stamped when the last leaves; deleted once now − stamp > 300000 ms (signed 64-bit vs 0x493E0 @SrvSendAllMsgs 0x1402C9427). IDA-verified: the stamp is the zero-extended 32-bit host tick (0x1402C9411 `mov ecx, r11d`), NOT frame-accumulated — the earlier epoch note was wrong. Compare/stamp in the u32 tick domain (wrap-safe u32 subtraction); RAW GetTickCount64() values make now − stamp negative forever. The tick itself is sourced GetTickCount64-first and narrowed to u32 — static_cast<uint32_t>(GetTickCount64()) is bit-identical to GetTickCount() (same ms-since-boot clock, low 32 bits). The 2026-09-19 ~04:59 GetTickCount wrap stalled deletions until shutdown (u64-promoted compare + pump wedge, both handled in dllmain.cpp).
    uint64_t time57F0; // lastCCmdTimer — steady-ns (sub_14016995B): set at creation + refreshed before every accepted CCMD by the pre-dispatch filter sub_140CCAB50
    uint64_t time57F8; // creationTimestamp — steady-ns (sub_14016995B), written once at game creation. NOTE: the 0x1AB08 IDB build additionally has qwCreationTime (+0x57F0 there, wall-clock ms from blz::GetSystemTime) which this 0x19460 build's band lacks
    uint64_t qwLastSaveTicks; // GetTickCount64() steady-ms; writers sub_140B99950 (stamp right after GameSaveClients) and sub_140B99990 (Game.cpp:1405 on-demand); reader SrvJoinAct: 0 → init to now, else now−stamp > 0x493E0 (300000 ms) → force save on next act join (NOT an idle autosave gate)
    blz::list<DeferredGameEvent> pendingTelemetryEvents; // "eventList" in the IDB — D2Game's deferred-work queue, 24 B {m_end sentinel node; m_size} (network.md §12.16/§12.17). Element = DeferredGameEvent (48 B @ node+0x10; node = 64 B {links +0/+8; element +0x10..0x40}); completion ABI bool(char) BY VALUE (see struct comment). Init: D2Game::ctor → sub_140BA6530 self-links the sentinel (m_prev=m_next=&m_end, m_size=0); the table-node ctor zeroes the whole body first. Producer: Handle_CCMD_USEITEM (36-byte cmd; core returns 4=deferred → snapshot clock from eventTable vtbl +112, push). Drained by GAME_ProcessTelemetryEvents while front key <= eventTable clock (vtbl +120), fired via vtbl +128, completion invoked with the result; PopFront's erase (sub_140BA5CC0) destroys the bc::bcFunction (Impl vtbl slot 0 = dtr, slot 1 = Call; impl in bc/function.h) and frees the node. Producer census: 11 — USEITEM + the six sibling transaction handlers (each: core validate pass ret 4 ⇒ defer; bundle ctor, impl vtbl and replay body fully decoded — TRANSMUTE sub_140D021C0/off_145D54B78/0x140D2DDF0 @PlrMsg:4546, PURCHASE sub_140D004C0/off_145D54C38/0x140D1E3D0 @6014, SELL sub_140D06960/off_145D54C78/0x140D550F0 @6063, IDENTIFY sub_140D01040/off_145D54CB8/0x140D24AA0 @6164, UPGRADE sub_140D01AF0/off_145D54CF8/0x140D2A8E0 @6516, INSERTITEM sub_140D04FF0/off_145D54BF8/0x140D46770 @5708; every replay re-invokes its core with commit flag 1 after GetServerUnit re-lookup, gated on the completion byte) and four quest scripts (unconditional pushes; see network.md §12.16 producer census points 4-5). USEITEM defer semantics: core (sub_140CE0350, 0x140CE0350) does the whole use-item validation + effect, and at the "swap-hand check" step (ItemHasFlag(item,18) — sub_140A411A0; also flag 22) queries D2Common sub_140923BE0(gameVersion,item) for the item's swap-delay level (MagicPrefix/Suffix Table override → ItemsTxt+148), gets the per-level delay via D2MiscTable row sub_140923B80, and calls the stat-event queue sub_140915220(item,70,delayLevel,0,0) — a delayed stat event (stat 70) on the ITEM — then marks flag 16, sets stat-event 70 = -1, defers the swap via sub_14011A83D(game), un-asserts stat 70 and returns 4. Only then (this exact path) the handler stores { u32 playerUnitId @+0, D2Game* @+8, u8 cmd[36] @+16 } — a 52-byte bundle built by sub_140D08BC0, copying exactly the wire command (an earlier 536-byte/cmd[1288] claim here described the TRANSMUTE variant sub_140D021C0, which captures 0x508 scratch bytes instead) — whose callable is sub_140D67580: on drain it re-looks-up the player by stored id (dropping the entry silently if gone), and if the fire result (here the constant-1 stub) is nonzero re-runs sub_140CE0350(game, player, bundle+16, retry=1); the retry flag skips the deferral branch (which requires !retry), so the second pass replays the swap-side effects it skipped (ItemSetItemCell/ItemSetField60 + the 0x20 message sub_140134148). NOTE: at IDB D2Game+0x5818 (0x1AB08 build); this header's build is 0x19460 so the member sits elsewhere by the same relative position (qwLastSaveTicks below it in both).
    DesecratedGameData field5820_desecratedGameData;
    uint32_t dwGameState; // must be 0 so far...
    uint32_t dword18F64_dclone_spawned_msg_sent;
    uint32_t dword18F68_ended_deleted;
    uint32_t dword18F6C_join_disabled; // must be 0 so far...
    uint32_t dword18F70; // eventFlag133
    uint32_t dword18F74; // eventFlag134
    uint32_t dword18F78; // eventFlag135
    uint32_t dword18F7C; // eventFlag136
    uint32_t uberItemCounter;
    uint32_t uberBossKilled_709;
    uint32_t uberBossKilled_705;
    uint32_t uberBossKilled_704;
    ColossalEscalationState colossalData;
    uint32_t field19050_processing_client_messages; // 0/1
    PlatformSessionV2 field19054_platformSessions[4];
    uint8_t field19260[8];
    blz::embedded_vector<SavedActiveItemAura, 16> savedActiveItemAuras;
    blz::vector<LimitedTimeEventModifier> vecLimitedTimeEventStats; // LimitedTimeEvent modifiers, element size 32
    uint64_t field193D8; // IDB field1AA70: zero static refs (memset-only) — reserved
    blz::vector<ItemGuid16> vecItemGuidData; // item-GUID dedup list ("LOADDELETEDUPE"): contains() =
                                             // memcmp 0x10 of ItemGetGUID (sub_140E016F0); duplicate
                                             // items logged+removed (sub_140BD6380). IDB element record
                                             // "vector<unsigned char>" is a placeholder (network.md §12.18)
    blz::vector<JustHitCastRecord> vecUnitCasts; // "JustHit" cast-tracking list (D2Common UnitUtil.cpp):
                                                 // dedup {slot,targetId,targetType} (JustHitWouldTrack),
                                                 // push with expiry frame (JustHitTryTrack)
    void* debugData; // GAME_InitDebugData allocates/populates, GAME_SendDebugData sends,
                     // GAME_FreeDebugData frees (DebugData_PopulateTreasure fills it)
    blz::unique_ptr<GameEventList> eventTable; // "ptGameEventList" — the deferred-event queue's time/dispatch
                      // facade (Game.cpp; full 18-slot vtable typedef above). NOT a plain pointer:
                      // blz::unique_ptr engaged-pointer wrapper (blz 3.11.4 blz/mem_unique_ptr.h) — EventTable_Get (0x140BA3EF0)
                      // asserts "BC_ASSERT: m_pointer" and returns *(void**)this. Object is an 8-byte
                      // pure-dispatch stub: Construct (0x140BA1230) allocs 8, zeroes, SetVtable
                      // (0x140BA2D50) two-step-installs base GameEventList vtable 0x145D04880 (slots
                      // 1-17 purecall -> abort()) then concrete D2GameEventTable_vtable 0x145D04930
                      // (no RTTI). This build = default/no-op impl: GetScheduleTick=GetNow=FireEntry=1
                      // (due=now=1 -> fire next drain sweep, result 1 = success). Slots +0x70/+0x78/+0x80
                      // drive eventList + GAME_ProcessTelemetryEvents (network.md §12.17)
    blz::unordered_map<uint32_t, GameHirelingCacheEntry> field19420; // GameHirelingCache (IDB-named
                          // helpers 0x140B99300/0x140B99370/0x140B993D0): key = hireling id, value = 20-byte
                          // hireling save snapshot; PlrSave2_CreateHirelingUnit inserts, PlrSave2_SerializeHireling
                          // reads+erases. IDB "chained_hash_table<void>" is a placeholder (network.md §12.18)
                          // ADT surface (§12.20): operator[](id) = value-defaulted insert, find(id) -> entry*,
                          // erase(id) -> bool -- the three helpers' shapes, with no hand-hashing.
    blz::unordered_map<uint32_t, uint32_t> field19440; // town-spawn limiter (Game_TrySpawnInTown_Limited
                          // 0x140F10800): key = spawn class, value = spawn counter; refuse when
                          // limit <= count, ++count per successful spawn
                          // ADT surface (§12.20): operator[](class) inserts the 0 counter on first use,
                          // which is exactly the recovered `find-or-insert-then-compare` shape.
#endif // D2R_VERSION_3_2_92778 / D2R_VERSION_3_3_93854 / D2R_VERSION_3_4_95039
};

#ifdef D2R_VERSION_3_0_92199
static_assert(sizeof(D2Game) == 0x17B50);
#else
static_assert(sizeof(D2Game) == 0x19460);
#endif

struct GameCreateParams
{
    std::string name;
    std::string password;
    std::string desc;
    uint32_t flags;
    uint8_t gameVersion;
    uint8_t levelDiff;
    uint8_t maxPlayers;
    uint8_t playerCountOverride;
    bool terrorized;
    std::vector<LimitedTimeEventModifierData> modifiers;
};

struct GameConfig
{
    uint16_t GamePort;
    std::string BackHost;
    uint16_t BackPort;
    bool EnableRespec;
    std::string ModName;
};

GameConfig& GetGameConfig();

StatusMessage& GetGameServerStatus();

struct GameServerStatus
{
    uint32_t numGames = 0;
    uint32_t numClients = 0;
    uint32_t maxGames = 0;
    uint32_t maxClients = 0;
};

struct ClientInfo
{
    CharacterSaveDataMessage charSave;
    uint16_t wGameID;
    bool bPremium;
    // Shared-stash-tab metadata echoed from the load response; copied into the
    // save notification when the client saves. Game loop thread only.
    std::vector<StashTabInfo> stashTabs;
};

ClientInfo* GetClientInfo(uint32_t nClientID);

int32_t UNITS_GetStat(D2UnitStrc* pPlayer, int statId);

void D2GameInit();
void LoadData();
const ItemTxtEntry* GetItemsTxt(uint8_t nGameVersion, uint32_t nIndex);
const ItemStatCostTxtEntry* GetItemStatCostTxt(uint8_t nGameVersion, uint32_t nIndex);
uintptr_t GetBaseAddress();
D2NetworkManager* GetD2Network();
ClientSdkInstance* GetClientSdkInstance();
bool CreateNewEmptyGame(const char* szName, const char* szPassword, const char* szDesc, uint32_t nFlags, uint8_t nGameVersion, uint8_t nLvlDiff, uint8_t nMaxPlayers,
    uint32_t dwPlatform, const char* pPlatformSessionID, uint64_t dwAccountID, uint64_t dwPlatformID, bool bTZEnabled, blz::vector<LimitedTimeEventModifier>& modifiers, uint16_t* pGameId);
// Creates a game from a backend CreateGameRequest. Called directly from the gRPC
// server-message handler, which runs on the game loop thread (grpc_client::Poll),
// so no queue or mutex handoff exists. Drops the request during shutdown.
void CreateGameFromParams(const std::string& name, const std::string& password, const std::string& desc, uint32_t flags, uint8_t gameVersion, uint8_t levelDiff, uint8_t maxPlayers, uint8_t playerCountOverride, bool terrorized, std::vector<LimitedTimeEventModifierData> modifiers);

// Request/response save-data load: OnJoinGame asks the backend for a joining
// character's save data (CharacterLoadDataRequest, sent where the client id is
// known, after the game accepted the join and created the D2GameClient); the
// backend fetches it from the realm DB on demand and answers with the same
// client/char ids plus the shared-stash-tab metadata. ParkClientSaveData parks
// the response by client id, so the apply is a direct hit — no char-id
// resolution. Runs on the game loop thread (the server-message handler executes
// inline during grpc_client::Poll); the load is applied by
// ProcessPendingSaveDataLoads after the same tick's game processing.
void ParkClientSaveData(uint32_t nClientId, uint64_t nCharId, std::vector<std::vector<uint8_t>> data, std::vector<StashTabInfo> stashTabs);
// The save-data drain, called once per game tick from game_loop right after the
// game's per-tick processing (the only place a client can advance into
// CLIENTSTATE_GAME_INIT_SENT) and from no other call site. Applies each parked
// load whose client has reached that stage (stamping the tab metadata onto the
// client record for the save notification), drops orphaned loads whose client
// has already disconnected, and disconnects a client whose response never
// arrived within the timeout. No early wake is needed: the fixed per-tick
// cadence bounds apply latency to one tick period (~40ms), which is invisible
// because a client waits at CLIENTSTATE_GAME_INIT_SENT for its save data, and it
// enforces the per-load timeout even with no response traffic. Game loop thread
// only.
void ProcessPendingSaveDataLoads();
// Returns true when the client exists, is in CLIENTSTATE_GAME_INIT_SENT, and has
// no blocking flags — the join stage where the game consumes character save
// data. (The char-id match is verified separately by ClientSetSaveData.) The
// D2GameClient is created by the game inside the join processing, before
// OnJoinGame sends the load request, so the drain never waits for the client to
// appear; it only waits for the join to reach this state. Game loop thread only.
bool IsClientReadyForSaveData(uint32_t nClientId);
// Sets a client's character save data (char save + stash tabs) by calling the game's
// original ClientSetSaveData. Game loop thread only. The drain
// (ProcessPendingSaveDataLoads) is the single readiness gate and the only caller:
// it verifies IsClientReadyForSaveData before invoking this. Verifies the load's
// char id matches the client's, and terminates with the empty finalize call like
// the old stream-injected OPENCHAR packet flow did.
bool ClientSetSaveData(uint32_t nClientId, uint64_t nCharId, const std::vector<std::vector<uint8_t>>& data);
uint64_t* GetGameHandlesArray();
uint64_t GetGameHandleByID(uint16_t wGameID);
D2Game* GetGameByHandle(uint64_t hGame);
D2GameClient* ClientOpenFromId(uint32_t nClientID);
D2UnitStrc* GetServerUnitByTypeAndId(D2Game* ptGame, uint32_t nUnitType, uint32_t nUnitId);
void SetConsoleWindowTitle(uint32_t numGames, uint32_t maxGames, uint32_t numClients, uint32_t maxClients);
void PrintServerStatus();
void UpdateWindowTitle();
void UpdateServerStatus();
// Calls func for every live game. Game loop thread only (the D2Game structs are
// owned by that thread). Templated on the callable so lambda call sites skip
// std::function's type-erasure allocation. Constrained to callables invocable
// with a D2Game* so a wrong signature fails at the call site, not mid-loop.
template <typename F>
    requires std::invocable<F&, D2Game*>
void IterateAllGames(F func)
{
    //ZoneScoped;

    for (uint16_t i = 1; i <= MAX_GAMES; i++)
    {
        uint64_t hGame = GetGameHandleByID(i);

        if (hGame == 0)
            continue;

        D2Game* pGame = GetGameByHandle(hGame);

        if (pGame)
            func(pGame);
    }
}

namespace d2rge {
    class RegisterServerRequest; // forward decl; proto headers come later in pch.h
}

// Fills the RegisterServer message with the games currently running on this
// instance. Game loop thread only (called from grpc_client's StartCall handler
// during Poll, right when a stream becomes active): the D2Game structs are owned
// by this thread, so the list is read directly — no rendezvous with the reconnect
// thread, no lock.
void FillRegisterGameList(d2rge::RegisterServerRequest* reg);
// Set by TriggerShutdown (dllmain.cpp) to start the shutdown grace window. Gates
// CreateGameFromParams: no new game should be created once shutdown begins.
extern std::atomic<bool> shutdownRequested;
void SendRealmAnnouncement(RealmAnnouncementType announcementType, uint32_t nParam);
const char* GetLocalizedStringById(uint16_t id, blz::string& defaultStr);
const char* GetLocalizedStringByToken(blz::string& token);
bool SrvProcess(uint32_t dwTicks);
void ClientEndGame(uint32_t nClientID);
bool SrvEndAllGames();
uint32_t& GameType();
uint32_t& GameOfflineDifficultyScaling();
SSMD_HANDLER& GetSCMDHandler(ServerCommand nCmd);

// callbacks
void OnGameCreated(uint16_t wGameID, uint64_t hGame);
void OnGameCreationFailed(const char* szName);
void OnJoinGame(uint16_t wGameID, uint64_t hGame, uint32_t nClientId, uint64_t nCharId, uint64_t uBnetAccId, bool bPremium, bool gameRejected);
void OnGameDeleted(uint16_t wGameID, uint64_t hGame);
void OnSaveData(uint32_t nClientId, D2SRVSYS_OPENSAVE_PKT* pPacket);
void OnClientRemoved(uint32_t nClientId);
void OnDiabloCloneItemSold(uint32_t nClientId);

uint64_t Rebase(uint64_t addr);
uint64_t Rebase(void* addr);
uintptr_t GetOffsetFromBase(void* addr);
const char* GetGameModuleName();
bool IsAddressInCodeSectionSimple(void* module, void* address);
bool IsAddressInCodeSectionSimple(void* address);

template<typename Func>
int IterateGameClients(D2Game* pGame, Func&& callback)
{
    if (!pGame)
        return 0;

    int nProcessed = 0;
    D2GameClient* pClient = pGame->pClientList;

    while (pClient)
    {
        D2GameClient* pNextClient = pClient->ptNext;
        DWORD nClientID = pClient->nClientID;

        // Verify client validity
        bool bValid = false;
        for (D2GameClient* pVerify = pGame->pClientList; pVerify; pVerify = pVerify->ptNext)
        {
            if (pVerify->nClientID == nClientID)
            {
                bValid = true;
                break;
            }
        }

        if (bValid)
        {
            nProcessed++;
            if (!callback(pGame, pClient, nClientID))
                break;
        }

        pClient = pNextClient;
    }

    return nProcessed;
}

enum GameFlags : uint32_t
{
    GAME_FLAGS_NONE = 0,
    GAME_FLAGS_SAVE = 0x4,
    GAME_FLAGS_HARDCORE = 0x800,
    GAME_FLAGS_DIFFICULTY_NIGHTMARE = 0x1000,
    GAME_FLAGS_DIFFICULTY_HELL = 0x2000,
    GAME_FLAGS_PRIVATE = 0x20000, // this flag should not be set or uCreatorBnetAccId/uBnetAccId must be equal in create/join packets to be able to join game
    GAME_FLAGS_EXPANSION_DEPRECATED = 0x100000,
    GAME_FLAGS_LADDER = 0x200000,
    GAME_FLAGS_ITEM_SPACING = 0x400000,
    GAME_FLAGS_ENABLE_RESPEC = 0x800000, // this flag can only be used together with "-enablerespec" command line switch
    GAME_FLAGS_FORCED_DIFFICULTY_SCALING = 0x40000000 // custom flag used to force difficulty scaling to 8 players
};
