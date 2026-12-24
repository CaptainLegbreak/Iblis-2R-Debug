// Starting point from Iblis-2R, Release 0x1400E00F0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Unit;
struct sub_00000001403A1070_Object;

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
void sub_00000001400B2F80(sub_00000001403A1070_Object* pObject, unsigned short nFirst, unsigned short nSecond, int nThird, int nFourth, int nFifth);

#pragma pack(push, 1)
// One entry: the unit's type and id and two values to apply.
struct Entry_1400E00F0
{
    unsigned char nUnitType;                // 0x00
    unsigned int nUnitId;                   // 0x01
    unsigned short nFirst;                  // 0x05
    unsigned short nSecond;                 // 0x07
};

// A packet listing several units.
struct Packet_1400E00F0
{
    unsigned char aHeader[3];               // 0x00
    unsigned char nCount;                   // 0x03
    Entry_1400E00F0 aEntries[1];            // 0x04
};
#pragma pack(pop)

// Applies each entry's two values to the unit it names (entries whose unit is not found are skipped).
// 0x00000001404F5440
void sub_00000001404F5440(Packet_1400E00F0* pPacket)
{
    D2_ASSERT(pPacket->nCount);
    Entry_1400E00F0* pEntry = pPacket->aEntries;
    for (int i = 0; i < pPacket->nCount; pEntry++, i++)
    {
        unsigned short nFirst = pEntry->nFirst;
        unsigned short nSecond = pEntry->nSecond;
        Unit* pUnit = CLIENT_FindUnit(pEntry->nUnitId, pEntry->nUnitType);
        if (pUnit)
            sub_00000001400B2F80((sub_00000001403A1070_Object*)pUnit, nFirst, nSecond, 0, 0, 0);
    }
}
