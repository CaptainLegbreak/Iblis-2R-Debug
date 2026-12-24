// Starting point from Iblis-2R, Release 0x1400E0B40 (another build of the same source): right about what the function does, not about Debug's exact form.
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
void STATLIST_SetUnitStat(Unit* p,int stat,int value,unsigned short layer);
void SCMD_HandleStatChange(Unit* pUnit, int nX, int nValue);
#pragma pack(push, 1)
struct Packet1400E0B40
{
    unsigned char nHeader;
    unsigned short nX;
    unsigned short nY;
    int nUnitId;
    int nValue;
};
#pragma pack(pop)

// Applies the packet to the unit it names, if that unit exists.
// 0x00000001404F62A0
void sub_00000001404F62A0(Packet1400E0B40* pPacket)
{
    int nValue = pPacket->nValue;
    Unit* pUnit = CLIENT_FindUnit(pPacket->nUnitId, 0);
    if (pUnit)
    {
        int nX = pPacket->nX;
        STATLIST_SetUnitStat(pUnit, nX, nValue, pPacket->nY);
        SCMD_HandleStatChange(pUnit, nX, nValue);
    }
}
