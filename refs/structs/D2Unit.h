#include "pch.h"

#pragma once

#pragma pack(push)

#pragma pack(push, 1)

class D2PlayerDataStrc;
class D2ItemDataStrc;
class D2MonsterDataStrc;
class D2ObjectDataStrc;
class D2MissileDataStrc;
class D2StatListExStrc;
class D2Game;

using D2GameStrc = D2Game;

class D2UnitStrc
{
public:
    uint32_t dwUnitType; //0x0000 eType [G] UnitGetType
    uint32_t dwClassId;  //0x0004 nClass [G] UnitGetClassEx
    uint32_t dwUnitId;   //0x0008 dwId [G] UnitGetIdEx
    union { uint32_t dwAnimMode; uint32_t dwItemMode; uint32_t dwMissileMode; }; //0x000C dwMode [G] UnitGetMode
    union { //0x0010 uTypeData
        class D2PlayerDataStrc* pPlayerData;
        class D2ItemDataStrc* pItemData;
        class D2MonsterDataStrc* pMonsterData;
        class D2ObjectDataStrc* pObjectData;
        class D2MissileDataStrc* pMissileData;
    } uTypeData;
    uint8_t  nAct;                    //0x0018 [G] sub_1409F3F50
    char     pad_0019[7];             //0x0019
    class D2DrlgActStrc* pDrlgAct;    //0x0020 [CONFIRMED — sub_1409F3FA0 get / sub_1409F3FF0 set(=SetAct)]
    D2SeedStrc pSeed;                 //0x0028 [G] sub_1409F4D40 = this+0x28; embedded 12B
    uint32_t dwGameVersion;           //0x0034 [I] sub_1403A1A30 *(this+52); [G] sub_1409F4D90
    void* pDynamicPath;               //0x0038 [CONFIRMED — sub_1409F41F0; pRoom for ROOMTILE/pDynamicPath for others]
    void* hAnimSequence;              //0x0040 [G] tagged handle via sub_1409F3420 (&~1); [A] !hUnit->hAnimSequence
    // === Animation state block (sub_1409F7CE0 UnitInitAnimation) ===
    uint32_t dwSeqMode;               //0x0048 [NEW — D2MOO dwSeqMode@0x40]
    int32_t  nSeqCurrentFramePrecise; //0x004C [NEW — sub_1409F5510 *(int*)(+76)>>8]
    int32_t  dwFrameCountPrecise_mir; //0x0050 [NEW — mirror of +0x4C; sub_1409F7CE0]
    uint32_t dwSeqSpeed;              //0x0054 [NEW — sub_1409FA190 = copy of wAnimSpeed]
    uint32_t pad_58;                  //0x0058
    int32_t  dwSeqFrame;              //0x005C [G] sub_1409F55C0 *(int*)(+92)>>8; >>8 on read
    int32_t  dwFrameCountPrecise;     //0x0060 [I] sub_1409F7CE0 mirror of +0x5C
    int32_t  dwSeqFrameCount;         //0x0064 [G] sub_1409F5E30 *(int*)(+100)>>8
    int16_t  wAnimSpeed;              //0x0068 [G] sub_1409F5680 *(int16*)(+104)
    uint8_t  nActionFrame;            //0x006A [G] sub_1409F5CC0; [set] sub_1409F5C70 clears
    uint8_t  pad_6B[5];               //0x006B
    void*    pUpdateUnit;             //0x0070 [NEW — sub_1409F6000 *(QW*)(+112); "ptUnit" assert]
    void*    pRoomTileData;           //0x0078 [NEW — sub_1409F40C0; asserts eType==UNIT_ROOMTILE]
    uint64_t pad_80;                  //0x0080
    class D2StatListExStrc* pStatListEx; //0x0088
    class D2InventoryStrc* pInventory;   //0x0090
    // === Client/server union region ===
    uint8_t  lock_critsec[16];        //0x0098 [NEW — sub_1409F3320 enter / sub_1409F3380 leave via sub_14007F333(+152)]
    void*    pUnitSfxData;            //0x00A8 [NEW — sub_1409F5380/3D0 *(QW*)(+168); SFX player ctx]
    uint8_t  pad_B0[4];               //0x00B0
    uint32_t dwSfxLightIndex;         //0x00B4 [NEW — sub_1409F5AE0 *(uint*)(+180)]
    uint8_t  pad_B8[8];               //0x00B8
    void*    pQuestEventList;         //0x00C0 [NEW — sub_1409F4A60/A00 *(QW*)(+192); "pQuest" assert]
    uint8_t  pad_C8[0x10];            //0x00C8
    D2Game*  pGame;                   //0x00D8 [CORRECTED — tagged ptr to global refcounted registry unk_149D2C6E0; InterlockedExchangeAdd64; NOT a per-unit heap struct]
    uint8_t  pad_E0[0x18];            //0x00E0 (owner/killer info — no isolated getters in D2R; D2MOO wrote inline)
    void*    pHoverText;              //0x00F8 [NEW — sub_1409F3BB0/3B40 *(QW*)(+248); D2HoverTextStrc*]
    void*    pMsgFirst;               //0x0100 [NEW — sub_1409F5D10/D60/DC0; dtor walks *(i+8) pNext; D2UnitPacketListStrc*]
    uint8_t  pad_108[8];              //0x0108
    uint32_t dwNodeIndex;             //0x0110 [NEW — sub_1409F5EE0/F30 *(uint*)(+272)]
    uint8_t  pad_114[4];              //0x0114
    uint32_t dwTickCount;             //0x0118 [NEW — sub_1409F5430/480 *(uint*)(+280)]
    uint8_t  pad_11C[8];              //0x011C
    uint32_t dwFlags;                 //0x0124 [G] sub_1409F3C70 get / sub_1409F3C10 set / sub_1409F3900 bit-test
    uint32_t dwFlagEx;                //0x0128 [NEW — sub_1409F3980 bit-test / sub_1409F3AA0 set; masks 0x1/0x4/0x10/0x800/0x40000]
    uint32_t dwCastId;                //0x012C [NEW — sub_1409F65F0/5C0 *(DW*)(+300); init -1]
    uint32_t field130;                //0x0130 [NEW — sub_1409F5FB0/F90 *(DW*)(+304)]
    void*    pTimer;                  //0x0138 [NEW — sub_1409F5140/190 *(QW*)(+312); init 0]
    uint64_t pad_140;                 //0x0140
    void*    pEventList;              //0x0148 [G] UnitGetEventList = *(this+0x148)
    D2UnitStrc* ptChangedNext;        //0x0150 [A] !ptUnit->ptChangedNext; sub_140A81A40
    D2UnitStrc* pListNext;            //0x0158
    D2UnitStrc* ptRoomNext;           //0x0160 [A] !ptUnit->ptRoomNext; sub_140A81840
    char     pad_0168[16];            //0x0168 [CONFIRMED padding — message list relocated to +0x100]
    uint32_t copy_dwUnitType;         //0x0178 [G] sub_1409F6FB0; [I] mirror of +0x00
    uint32_t copy_dwClassId;          //0x017C [I] mirror of +0x04
    uint32_t sizeX;                   //0x0180 [G] sub_1409F6FB0; [I] UnitCalculateSizeX; [A] tCachedSizeInfo.nSizeX
    uint32_t sizeY;                   //0x0184 [G] sub_1409F7240; [I] UnitCalculateSizeY
    uint32_t field188;                //0x0188 [NEW — sub_1409F51F0/240 *(DW*)(+392); init 0]
    uint8_t  embeddedSubObj[0x31];    //0x018C [NEW — D2R-added; ctor sub_140A05100 inits byte@0x18C; opaque sim cache]
    uint8_t  nGameVersion;            //0x01BD [G/set] sub_1409F3830/3890
    char     pad_01BE[2];             //0x01BE
};
// SIZE VERIFIED = 0x1C0 (448 bytes): allocator D2UnitStrc_Alloc sub_140A048F0 does sub_140165E1E(448, pool) + memset(0, 0x1C0).
static_assert(sizeof(D2UnitStrc) == 0x1C0);

struct D2SLayerStatIdStrc
{
    // We can not use a struct as function parameters here as it has a different effect when using the __fastcall calling convention.
    // Instead we just use D2SLayerStatIdStrc::PackedType so that we may easily change it later
    using PackedType = int32_t;

    union
    {
        struct
        {
            uint16_t nLayer;				//0x00
            uint16_t nStat;					//0x02
        };
        PackedType nPackedValue;			//0x00
    };

    static D2SLayerStatIdStrc Make(uint16_t wLayer, uint16_t wStatId) { return { wLayer, wStatId }; }
    static D2SLayerStatIdStrc MakeFromStatId(uint16_t wStatId) { return { 0, wStatId }; }
    static D2SLayerStatIdStrc FromPackedType(PackedType nPackedValue) {
        D2SLayerStatIdStrc ls;
        ls.nPackedValue = nPackedValue;
        return ls;
    }
};

struct D2StatStrc : D2SLayerStatIdStrc
{
    int32_t nValue;							//0x04
};

struct D2StatsArrayStrc
{
    D2StatStrc* pStat;						//0x00 An Array[wStatCount]
    uint16_t nStatCount;					//0x04
    uint16_t nCapacity;						//0x06
    static const int nGrowthAmount = 4;
    static const int nShrinkThreshold = 8;
};

struct D2ModStatsArrayStrc
{
    D2SLayerStatIdStrc* pStat;				//0x00 An Array[wStatCount]
    uint16_t nStatCount;					//0x04
    uint16_t nCapacity;						//0x06
    static const int nGrowthAmount = 4;
    static const int nShrinkThreshold = 8;
};

using StatListRemoveCallback = void(__fastcall*)(D2UnitStrc* pUnit, int32_t nState, class D2StatListStrc* pStatList);

class D2StatListStrc
{
    void* pMemPool;							//0x00
    D2UnitStrc* pUnit;						//0x04
    uint32_t dwOwnerType;					//0x08
    uint32_t dwOwnerId;						//0x0C
    uint32_t dwFlags;						//0x10 D2C_StatlistFlags
    uint32_t dwStateNo;						//0x14
    int32_t dwExpireFrame;					//0x18
    uint32_t dwSkillNo;						//0x1C
    uint32_t dwSLvl;						//0x20
    D2StatsArrayStrc Stats;					//0x24
    D2StatListStrc* pPrevLink;				//0x2C
    D2StatListStrc* pNextLink;				//0x30
    D2StatListStrc* pParent;				//0x34
    StatListRemoveCallback fpStatRemove;	//0x38
};

using StatListValueChangeFunc = void(__fastcall*)(D2GameStrc*, D2UnitStrc*, D2UnitStrc*, int32_t, int32_t, int32_t);

class D2StatListExStrc : public D2StatListStrc
{
    D2StatListStrc* pMyLastList;			//0x3C
    D2StatListStrc* pMyStats;				//0x40
    D2UnitStrc* pOwner;						//0x44
    D2StatsArrayStrc FullStats;				//0x48
    D2ModStatsArrayStrc ModStats;			//0x50
    uint32_t* StatFlags;					//0x58 8bytes per states
    StatListValueChangeFunc pfOnValueChanged;		//0x5C
    D2GameStrc* pGame;						//0x60
};

class D2InventoryStrc {
public:
    uint32_t dwDebugMagicTag; //0x0000 #define DEBUG_MAGIC_TAG = 0x01020304
    char pad_0004[4]; //0x0004
    class D2UnitStrc* pOwner; //0x0008 hUnit
    class D2UnitStrc* pFirstItem; //0x0010
    class D2UnitStrc* pLastItem; //0x0018
    class D2InventoryGridStrc* pGrids; //0x0020 pInventory->pages blz::vector?
    char pad_0028[64]; //0x0028
    //0x40 item pointer
    class D2SharedInventoryStrc* pFirstSharedInv; //0x0068
    class D2SharedInventoryStrc* pLastSharedInv; //0x0070
    uint32_t nSharedInvCount; //0x0078
}; //Size: 0x007C
static_assert(sizeof(D2InventoryStrc) == 0x7C);

class D2InventoryPage {
    char unk1[16];
    uint8_t bWidth;
    uint8_t bHeight;
    char unk2[6];
    uint64_t* pGrid;
}; // size 0x20

class D2InventoryGridStrc {
public:
    char pad_0000[136]; //0x0000
}; //Size: 0x0088
static_assert(sizeof(D2InventoryGridStrc) == 0x88);

class D2SharedInventoryStrc {
public:
    uint32_t dwUnitId; //0x0000
    uint32_t dwSeason; //0x0004
    bool remove; //0x0008
    bool available; //0x0009
    uint8_t tabType; //0x000A
    char pad_000B[5]; //0x000B
    class D2SharedInventoryStrc* pNext; //0x0010
}; //Size: 0x0018
static_assert(sizeof(D2SharedInventoryStrc) == 0x18);

// ============================================================================
// D2UnitStrc.uTypeData substructs (D2R 64-bit debug). All reached via unit+0x10.
// Sizes verified from allocators; offsets from getters/setters + assert call sites.
// Only D2ItemDataStrc has a debug-tag prefix (0xD2D2D2D2 @0x00); the others have none.
// ============================================================================

// D2MonsterDataStrc — SIZE 0xB0 (176 bytes). Verified via CreateUnit sub_1409F6120
// (qmemcpy template 0xB0), bulk accessors sub_140E04800/850 (+0x78 sub-struct, 0x38).
// pMonsterData = uTypeData for UNIT_MONSTER (getter sub_140618EF0 asserts type==1).
struct D2MonsterDataStrc
{
    uint64_t dwTreasureClassIndex;     //0x00 (j_MonsterGetTreasureClassIndex result; sub_140614200)
    uint8_t  nComponent[16];           //0x08 [INFERRED — no isolated getter; fixed by flanking fields, matches D2MOO]
    uint16_t wNameSeed;                //0x18 (get sub_140A808D0 / set sub_140A80910)
    uint16_t nTypeFlag;                //0x1A (bitmask; sub_140A80620/670; bit 0x100 = active)
    uint32_t dwDurielFlag;             //0x1C (death counter; sub_140CAB140/180, sub_140693D50 +=4)
    uint8_t  nMonUmod[9];              //0x20 (UNIQUE_MAX_MODS=9; sub_140CAB210 asserts <9)
    uint8_t  pad_29;                   //0x29
    uint16_t wBossHcIdx;               //0x2A (boss/unique idx, def -1; sub_140A80850/890)
    int32_t  nLastAnimMode;            //0x2C (reset -1 on mode change; sub_1409F7CE0 Units.cpp:2470)
    void*    pAiControl;               //0x30 (owned AI ptr; sub_140E03880 teardown frees)
    void*    pAiParam;                 //0x38 (owned AI ptr; sub_140E03880 teardown frees)
    uint32_t dwAiParam;                //0x40 (server AI; sub_140E08080/170. Client treats as owned ptr — sub_1406142F0)
    uint32_t dwAiState;                //0x44 (sub_140E08110/080; cleared with +0x40)
    // --- 0x48-0x67: resolved by MonsterData agent ---
    void*    pMonInteract;             //0x48 [CONFIRMED — sub_140614100 returns +0x48; D2MOO pMonInteract@0x30]
    void*    pMonInteract2;            //0x4C [CONFIRMED — sub_1406141C0 returns +0x4C; D2MOO unk0x34]
    uint8_t  unkMonsterData_50[0x18];  //0x50 [D2UnkMonsterDataStrc-precursor; no direct accessors; bulk-copied via +0x78 save/restore]
    uint32_t dwTxtLevelNo;             //0x68 (def 1; sub_140E03C00/BC0)
    uint32_t field6C;                  //0x6C [CONFIRMED get sub_140610C10 / set sub_140614380; likely nAreaId/nOriginLevelId — set during monster init alongside dwTxtLevelNo]
    uint16_t wSummonerFlag;            //0x70 (bitmask; sub_140E03C40/CA0)
    uint8_t  pad_72[2];                //0x72
    uint8_t  pad_74[4];                //0x74
    uint8_t  unkMonsterData[0x38];     //0x78 (D2UnkMonsterDataStrc; bulk-copied sub_140E04800/850; has nLifePercentage)
};
static_assert(sizeof(D2MonsterDataStrc) == 0xB0);

// D2ItemDataStrc — SIZE 0xE0 (224 bytes). Alloc sub_140A5F3F0 (224,16)+memset(0xE0).
// Has debug tag 0xD2D2D2D2 @0x00 (asserted by ItemGetData sub_1409F4C50, Units.cpp:784).
struct D2ItemDataStrc
{
    uint32_t dwDebugTag;               //0x00 = 0xD2D2D2D2 (ITEMDATA_DEBUGTAG)
    uint32_t dwQualityNo;              //0x04 (get sub_140A3F7E0 / set sub_140A3F8B0)
    D2SeedStrc pSeed;                  //0x08 (12 bytes; sub_140A3F4C0/A3F580) -> 0x14
    uint32_t dwOwnerGUID;              //0x14 (owner unit id; init -1 = no owner. cf D2MOO D2UnitGUID@0x0C)
    uint32_t dwModSeed;                //0x18 (ItemGetModSeed sub_1400C8542->sub_140A3F650; printed "modseed:%u")
    uint32_t dwCommandFlags;           //0x1C (ItemTestFlag bank: sub_1400B23F0->sub_140A40430 = a2 & *(+0x1C))
    uint32_t dwItemFlags;              //0x20 (ItemTestFlagEx bank: sub_14008CBA5->sub_140A40170 = a2 & *(+0x20); masks 0x4000000/0x10/0x8000/0x800)
    uint8_t  tGUID[16];                //0x24 (16-byte GUID — ItemGetGUID *(_OWORD*)(Data+9); expanded from D2MOO's 8-byte GUID) -> 0x34
    uint8_t  bHasGUID;                 //0x34 (ItemGetGUID returns *(BYTE*)(Data+52))
    uint8_t  pad_35[3];                //0x35 [alignment pad — bHasGUID(1B) → dwActionStamp(DWORD@0x38)]
    uint32_t dwActionStamp;            //0x38 [CONFIRMED — +0x14 shift from D2MOO 0x24; dwFileIndex+dwItemLevel match]
    int32_t  dwFileIndex;              //0x3C [CONFIRMED ItemGet/SetFileIndex]
    uint32_t dwItemLevel;              //0x40 [CONFIRMED ItemGet/SetItemLevel]
    uint32_t pad_44;                   //0x44 [no getter in entire binary — confirmed dead D2R padding]
    uint16_t wItemFormat;              //0x48 [CONFIRMED ItemGet/SetVersion = *(WORD*)(+72)]
    uint16_t wRarePrefix;              //0x4A [CONFIRMED ItemGet/SetRarePrefix; printer "rarePrefix"]
    uint16_t wRareSuffix;              //0x4C [CONFIRMED ItemGet/SetRareSuffix; printer "rareSuffix"]
    uint16_t wAutoAffix;               //0x4E [CONFIRMED ItemGet/SetAutoAffix = *(WORD*)(+78); printer "wAffix"]
    uint16_t wMagicPrefix[3];          //0x50 [CONFIRMED ItemGet/SetMagicPrefix = *(WORD*)(+80+2*i)]
    uint16_t wMagicSuffix[3];          //0x56 [CONFIRMED ItemGet/SetMagicSuffix = *(WORD*)(+86+2*i)]
    uint8_t  nBodyLoc;                 //0x5C [CONFIRMED ItemGet/SetBodyLoc; printer "bodyLoc"]
    uint8_t  nInvPage;                 //0x5D [CONFIRMED ItemGet/SetInvPage; printer "page"]
    uint8_t  nCellOverlap;             //0x5E [D2MOO nCellOverlap@0x46, shift +0x18 = 0x5E; no dedicated getter]
    uint8_t  pad_5F;                   //0x5F [alignment before DWORD@0x60]
    uint32_t dwSavedBodyLoc;           //0x60 [CONFIRMED ItemGet/SetSavedBodyLoc — network-sync backup body loc]
    uint8_t  nItemCell;                //0x64 [CONFIRMED ItemGet/SetItemCell]
    uint8_t  nEarLvl;                  //0x65 [CONFIRMED ItemGet/SetEarLevel]
    uint8_t  nInvGfxIdx;               //0x66 [CONFIRMED ItemGet/SetInvGfxIndex; printer "gfxIndex"]
    char     szPlayerName[0x3D];       //0x67 [CONFIRMED 61 bytes — bcStrCopy_0 = strncpy(dest,src,0x3D)]
    uint8_t  nAdvancedStashStackSize;  //0xA4 [CONFIRMED ItemGet/SetAdvancedStashStackSize]
    uint8_t  pad_A5[3];                //0xA5 [alignment pad — nAdvancedStashStackSize(1B) → hContainer(QWORD@0xA8)]
    // === InvData (extract as D2ItemInventoryData?) substruct @0xA8 (0x30 bytes; ItemGetInvDataEx returns pItemData+0xA8) ===
    void*    hContainer;               //0xA8 [CONFIRMED — assert "pInvData->hContainer == hInventory"; set by list-insert sub_140A74600: *v8 = inventory]
    D2UnitStrc* pPreviousItem;         //0xB0 [CONFIRMED — list-insert sub_140A74600: v8[1] = old pLastItem; D2MOO pPreviousItem@0x04]
    D2UnitStrc* pNextItem;             //0xB8 [CONFIRMED — list-insert sub_140A74600: *(InvData+0x10) = new item; D2MOO pNextItem@0x08]
    uint8_t  nNodePos;                 //0xC0 [CONFIRMED — cleared 0 on inventory remove; D2MOO nNodePos@0x0C]
    uint8_t  nNodePosOther;            //0xC1 [CONFIRMED — enum (not bool): tracks list/grid membership state; set to 1 on remove; D2MOO nNodePosOther@0x0D. User: has more values at call sites]
    uint16_t pad_C2;                   //0xC2 [D2MOO unk0x0E]
    D2UnitStrc* pPreviousGridItem;     //0xC4 [D2MOO pPreviousGridItem@0x10 → 8B ptr]
    uint32_t pad_CC;                   //0xCC [D2R expansion]
    D2UnitStrc* pNextGridItem;         //0xD0 [CONFIRMED — all inventory search walkers use *(QWORD*)(InvData+0x28); D2MOO pNextGridItem@0x14]
    void*    pChronicleData;           //0xD8 [CONFIRMED ItemGetChronicleData / ItemSetChronicleData = *(QWORD*)(+0xD8)]
};
static_assert(sizeof(D2ItemDataStrc) == 0xE0);

// D2ObjectDataStrc — SIZE 0x78 (120 bytes). Object init sub_140656E70 alloc(120)+memzero. No debug tag.
struct D2ObjectDataStrc
{
    struct D2ObjectsTxt* pObjectTxt;   //0x00 [CONFIRMED — init stores; sub_1409F8C70 derefs txt fields]
    uint8_t  InteractType;             //0x08 [CONFIRMED get sub_1409F4EF0 / set sub_1409F4F80]
    uint8_t  nObjectFlags;             //0x09 [CONFIRMED get ObjectGetFlag 0x1409FC980 / set ObjectSetFlag 0x1409FCA10 / test ObjectTestFlag 0x1409FCAB0 — bitfield byte; Units.cpp:4713/4724/4735]
    uint8_t  pad_0A[6];                //0x0A [no accessors; D2MOO nPortalFlags+unk0x06 — zeroed/unused in D2R]
    struct D2ShrinesTxt* pShrineTxt;   //0x10 [INFERRED — D2MOO 0x08; no dedicated D2R accessor]
    uint32_t dwOperateGUID;            //0x18 [CONFIRMED get sub_1409F5020 / set sub_1409F50B0]
    uint32_t bPermanent;               //0x1C [init zeroes; D2MOO bPermanent@0x10]
    uint32_t unk_20;                   //0x20 [init zeroes; D2MOO unk0x14@0x14]
    int32_t  DestRoomX;                //0x24 [D2MOO DestRoomCoords@0x18 → D2R 0x24]
    int32_t  DestRoomY;                //0x28
    int32_t  DestPortalX;              //0x2C [D2MOO DestPortalCoords@0x20 → D2R 0x2C]
    int32_t  DestPortalY;              //0x30
    char     szOwner[16];              //0x34 [D2MOO szOwner[16]@0x28 → D2R 0x34; portal owner name]
    uint8_t  dr2_tail[0x34];           //0x44 [D2R-only extension (52 bytes); no dedicated accessors found; memzeroed at init]
};
static_assert(sizeof(D2ObjectDataStrc) == 0x78);

// D2MissileDataStrc — SIZE 0x60 (96 bytes). Alloc sub_140AEFC00 + memzero(96). No debug tag.
// Inits: +0x18=0x7FFFFFFF, +0x24=-1, +0x2C=-1.
struct D2MissileDataStrc
{
    uint32_t unk_00;                   //0x00 [reserved]
    int16_t  nClass;                   //0x04 (get sub_140AF11E0 / set sub_140AF10C0, assert "nClass")
    int16_t  nLightRadius;             //0x06 (get sub_140AF13C0 / set sub_140AF12B0, assert "nRadius")
    int16_t  nActivateFrame;            //0x08 [CORRECTED — get sub_140AF4240 / set sub_140AF4170]
    int16_t  nCurrentFrame;            //0x0A [CORRECTED — get sub_140AF15F0 / set sub_140AF1490, assert "nFrame"]
    int16_t  nSkill;                   //0x0C (get sub_140AF0260 / set sub_140AF0100, assert "nSkill 0..32767")
    int16_t  nLevel;                   //0x0E (get sub_140AF0030 / set sub_140AEFF60)
    int16_t  nTotalFrames;             //0x10 [CORRECTED — get sub_140AF0490 / set sub_140AF0330; GetRemainingFrames sub_140AF0A60]
    uint16_t pad_12;                   //0x12
    float    fTotalFramesAccum;        //0x14 [CONFIRMED float — set sub_140AF0560 = 40*n; adj sub_140AF0750 -= 40*dt]
    uint32_t nAnimSpeed;               //0x18 (init 0x7FFFFFFF; set sub_140AF0840; cmp sub_140AF0940)
    uint32_t fFlags;                   //0x1C (get sub_140AEFDC0 / set sub_140AEFE90)
    int32_t  nOwnerType;               //0x20 (set sub_140AF0BC0 = UnitGetType(owner))
    uint32_t dwOwnerGUID;              //0x24 (init -1; set sub_140AF0BC0 = UnitGetId(owner))
    int32_t  nHomeType;                //0x28 [NEW — set sub_140AF2860 / get sub_140AF2980]
    uint32_t dwHomeGUID;               //0x2C [NEW — init -1; set/get sub_140AF2860/2980]
    int32_t  nTargetX;                 //0x30 [NEW — set sub_140AF7E30 / get sub_140AF7D60]
    int32_t  nTargetY;                 //0x34 [NEW — set sub_140AF7FD0 / get sub_140AF7F00]
    uint32_t unk_38;                   //0x38 [NEW D2R — get sub_140AF3E20 / set sub_140AF3EF0]
    uint32_t unk_3C;                   //0x3C [NEW D2R — get sub_140AF3FC0 / set sub_140AF40A0]
    uint32_t unk_40;                   //0x40 [NEW D2R — get sub_140AF43E0 / set sub_140AF4310]
    void*    pStream;                  //0x44 [NEW — D2MissileStreamStrc*; no dedicated accessor, inline]
    uint32_t pad_48;                   //0x48 [align before OWORD]
    uint8_t  unk_50[16];               //0x50 [NEW — set sub_140AF4850 *(_OWORD*)(+80); get ptr sub_140AF4980; seed/GUID block]
};
static_assert(sizeof(D2MissileDataStrc) == 0x60);

// D2PlayerDataStrc — SIZE 0x280 (640 bytes). Verified via allocator sub_140A04810
// (alloc 640 + memset 0x280), called by ctor sub_1409FC160. pPlayerData = uTypeData @ unit+0x10
// for UNIT_PLAYER (getter UnitGetPlayerData sub_1409F37A0 asserts eType==UNIT_PLAYER).
// D2R grew the struct heavily vs 32-bit D2MOO (skill block & pClient each shifted +0x54;
// added anti-cheat pos-history ring 0x110-0x1C0, skill snapshot 0x204-0x20C, chronicleData 0x220).
struct D2PlayerDataStrc
{
    char     szName[0x40];             //0x000 (player name buffer; 0x00-0x40 — D2R grew from D2MOO's 16; pQuestData@0x40 is the anchor)
    void*    hQuestRecord[3];          //0x040 (ctor sub_1400701F8() @ +8*i+64; save sub_140DC9BE0; load sub_140BD45B0)
    void*    pWaypointData[3];         //0x058 (ctor sub_1400BEBF0(); load sub_140BD47A0)
    // 0x070..0x09F: D2MOO-heritage (nPortalFlags, pArenaUnit, pPlayerList, pPlayerPets, dwUniqueId, trade state) — mostly [INFERRED]
    char     pad_070[8];               //0x070
    uint32_t dwPortalFlags ;           //0x078 [CONFIRMED get sub_1409FC6E0 (Units.cpp:4686) / set sub_1409FC650 (Units.cpp:4676); thunks sub_140059A70/sub_1400C6D64]
    char pad_07C[28];                  //0x07C
    uint64_t qword98_ptr;              //0x098 unk pointer
    int32_t  nPortalDestLevelId;       //0x0A0 (ctor -1; sub_140BE1D40/DE0 Player.cpp:633/657)
    int32_t  nPortalSourceId;          //0x0A4 (set sub_140C63960 / read sub_140C63D40 ItemMode.cpp:1931)
    void*    pPlayerIntro[3];          //0x0A8 (init sub_140BE31A0; load sub_140BD4920 "BADINTRODATA")
    int32_t  nIntroCount;              //0x0C0 (inited 0)
    // --- skill slot block (D2MOO 0x70..0x90, shifted +0x54) ---
    int32_t  nRightSkillId;            //0x0C4 (save sub_1409FE850 Units.cpp:6138; restore sub_1409FEB50)
    int32_t  nLeftSkillId;             //0x0C8 (save sub_1409FE900 Units.cpp:6153; restore sub_1409FEC00)
    int32_t  nRightSkillItemId;        //0x0CC [REFINED — SkillsGetItemId result, not "flags"; reset -1 on swap sub_1409FECB0]
    int32_t  nLeftSkillItemId;         //0x0D0 [REFINED — SkillsGetItemId result; reset -1 on swap sub_1409FED80]
    int32_t  nSwitchRightSkillId;      //0x0D4 ("save %d in right" sub_1409FE9B0; restore v5[53])
    int32_t  nSwitchLeftSkillId;       //0x0D8 ("save %d in left" sub_1409FEA80; restore v5[54])
    int32_t  nSwitchRightSkillItemId;  //0x0DC [REFINED — weapon-switch skill item id; v5[55]]
    int32_t  nSwitchLeftSkillItemId;   //0x0E0 [REFINED — weapon-switch skill item id]
    uint32_t pad_E4;                   //0x0E4
    void*    pItemStateList;           //0x0E8 [CONFIRMED — sub_140C7DC40 walks linked list at *(PlayerData+232)]
    void*    pClient;                  //0x0F0 (UnitGetClient sub_140C99910 = *(pd+240))
    char     pad_0F8[0x10];            //0x0F8 (ctor sets 0xF8=-1,0xFC=-1,0x100=0)
    void*    pOwnedSubObject;          //0x108 [NEW — freed by sub_1400275D4 in player teardown sub_140BE1610; embedded owned object]
    // --- anti-cheat position-history ring (sub_140BE9080) ---
    uint8_t  nPosHistoryIndex;         //0x110 (byte, wraps at 20)
    char     pad_111[7];               //0x111
    uint64_t dwLastMoveTick;           //0x118 (*(pd+280) = GetTickCount64())
    struct { uint32_t x; uint32_t y; } posHistory[20]; //0x120 (288/+292 per entry) -> 0x1C0
    uint32_t dwAntiCheatDestX;         //0x1C0 [REFINED — validated move target X, not generic "State1"; sub_140C9DF60 W=v11]
    uint32_t dwAntiCheatDestY;         //0x1C4 [REFINED — validated move target Y; sub_140C9DF60 W=v12]
    char     pad_1C8[0x2C];            //0x1C8 (trade/party/hostile accumulator — unverified)
    uint32_t dwLastSkillCastTick;      //0x1F4 [NEW — anti-cheat cast/teleport throttle; sub_140CCE3E0: if (gameTick - *(pd+500)) > 25 reject]
    char     pad_1F8[0x0C];            //0x1F8
    // --- skill mana snapshot (sub_140BEF6F0, sub_140BF59E0, sub_140CCAF70) ---
    uint32_t dwSkillSnapRight;         //0x204 (client id on right cast; v23[129])
    uint32_t dwSkillSnapLeft;          //0x208 (running: base+40*Δframe; v23[130])
    uint32_t dwSkillSnapFrame;         //0x20C (game tick at cast; v23[131])
    uint32_t dwSkillSnapRightFrame;    //0x210 [NEW — frame counter at right-skill snapshot; sub_1404D1650 W=sub_14015C5A3()]
    uint32_t dwSkillSnapLeftFrame;     //0x214 [NEW — frame counter at left-skill snapshot; sub_1404D1650; R throttle sub_1404F6F60]
    void*    pSnapshotCollection;      //0x218 (ctor allocs 200B obj memset 0xC0; "snapshotCollection" Player.cpp:3666)
    char     chronicleData[0x60];      //0x220 (PlayerGetChronicleData = pd+544; embedded, fills to 0x280)
};
static_assert(sizeof(D2PlayerDataStrc) == 0x280);

#pragma pack(pop)
