// Starting point from Iblis-2R, Release 0x1400DE800 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;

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
void sub_000000014006B040(D2UnitStrc* pUnit);

#pragma pack(push, 1)
struct Unk1400DE800Packet
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    unsigned int dwUnitId;                  // 0x02
};
#pragma pack(pop)

// 0x00000001404F2E80
void sub_00000001404F2E80(const Unk1400DE800Packet* pPacket)
{
    D2UnitStrc* pUnit = ((D2UnitStrc*)CLIENT_FindUnit(pPacket->dwUnitId, pPacket->nUnitType));
    if (pUnit)
        sub_000000014006B040(pUnit);
}
