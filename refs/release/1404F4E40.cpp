// Starting point from Iblis-2R, Release 0x1400DFB10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

struct Unit;

struct Unit_1400DFB10
{
    char unk0x000[0x1BD];
    uint8_t nVersion;                       // 0x1BD
};

struct D2DataTablesStrc
{
    char unk0x0000[0x1230];
    int nRecords_1268;                      // 0x1230
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};

extern D2DataTablesSlotStrc g_aDataTables[];

// the client's units: one hash table of 128 lists for each unit type
struct UnitHashTable_140067470
{
    void* apFirst[128];                     // by the low seven bits of the id
};
extern UnitHashTable_140067470 g_0000000141DCF310[];
Unit* sub_000000014049C1C0(UnitHashTable_140067470* pTable, unsigned int nBucket, int nUnitId, int nUnitType);   // 0x000000014049C1C0
inline Unit* CLIENT_FindUnit(int nUnitId, int nUnitType)
{
    return sub_000000014049C1C0(&g_0000000141DCF310[nUnitType], nUnitId & 0x7F, nUnitId, nUnitType);
}
void CUNIT_SetOverlayWithSound(Unit* pUnit, int nIndex);

inline D2DataTablesStrc* DATATBLS_GetDataTables(uint8_t nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}

#pragma pack(push, 1)
struct Unk1400DFB10Packet
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    unsigned int dwUnitId;                  // 0x02
    unsigned short nIndex;                  // 0x06
};
#pragma pack(pop)

// Finds the packet's unit and, when the 16-bit index is below the count at 0x1268 of the unit's
// data tables, passes the unit and the index on.
// 0x00000001404F4E40
void sub_00000001404F4E40(const Unk1400DFB10Packet* pPacket)
{
    unsigned short nIndex = pPacket->nIndex;
    Unit* pUnit = CLIENT_FindUnit(pPacket->dwUnitId, pPacket->nUnitType);
    if (!pUnit)
        return;
    D2DataTablesStrc* pTables = DATATBLS_GetDataTables(((Unit_1400DFB10*)pUnit)->nVersion);
    if (nIndex < pTables->nRecords_1268)
        CUNIT_SetOverlayWithSound(pUnit, nIndex);
}
