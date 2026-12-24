// Starting point from Iblis-2R, Release 0x1400E3D70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;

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
void sub_000000014010FA00(Unit* pUnit, Unit* pTarget);

#pragma pack(push, 1)
struct Unk1400E3D70Packet
{
    unsigned char nHeader;                  // 0x00
    unsigned int dwUnitId;                  // 0x01
    unsigned int dwTargetId;                // 0x05
    unsigned char nTargetType;              // 0x09
};
#pragma pack(pop)

// 0x00000001404F9780
void sub_00000001404F9780(const Unk1400E3D70Packet* pPacket)
{
    unsigned int dwTargetId = pPacket->dwTargetId;
    unsigned char nTargetType = pPacket->nTargetType;
    Unit* pUnit = CLIENT_FindUnit(pPacket->dwUnitId, 3);
    if (!pUnit)
        return;

    Unit* pTarget = CLIENT_FindUnit(dwTargetId, nTargetType);
    if (pTarget)
        sub_000000014010FA00(pUnit, pTarget);
}
