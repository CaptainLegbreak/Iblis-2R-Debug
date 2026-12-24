// Starting point from Iblis-2R, Release 0x1400E4940 (another build of the same source): right about what the function does, not about Debug's exact form.
#pragma pack(push, 1)
struct Key_100AE0
{
    unsigned char nKind;
    unsigned char nSub;
    int nId;
};
#pragma pack(pop)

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
struct Unit_1400AE410;
void sub_00000001400AE410(Unit_1400AE410* pUnit);

// 0x00000001404FA5D0
void sub_00000001404FA5D0(const Key_100AE0* pKey)
{
    Key_100AE0 tKey = *pKey;
    void* pEntry = ((void*)CLIENT_FindUnit(tKey.nId, tKey.nSub));
    if (pEntry)
        sub_00000001400AE410((Unit_1400AE410*)pEntry);
}
