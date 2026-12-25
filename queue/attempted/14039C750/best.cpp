// Starting point from Iblis-Resurrected, ReleaseAssert 0x14009A5D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// CUnit.cpp: finds the unit in the client's hash table for its type (128 buckets per type, keyed by id & 0x7F).
// From Iblis-Codex's CUNIT_FindClientUnit (Source/D2Client/UNIT/CUnit.cpp); D2R's lookup takes (table, hash, id, type).

struct D2UnitStrc;

typedef D2UnitStrc* D2UnitHashTable[128];
extern D2UnitHashTable g_0000000142A23910[2];
D2UnitStrc** sub_00000001403A13D0(int nUnitType);
D2UnitStrc* sub_00000001403A1430(D2UnitStrc** ppTable, unsigned int nHash, unsigned int nUnitId, long long nUnitType);

static __forceinline D2UnitStrc** CUNIT_GetClientHashTable(int nUnitType)
{
    return g_0000000142A23910[nUnitType];
}

// 0x000000014039C750
D2UnitStrc* sub_000000014039C750_FindUnit(unsigned int nUnitId, int nUnitType)
{
    return sub_00000001403A1430(sub_00000001403A13D0(nUnitType), nUnitId & 0x7F, nUnitId, nUnitType);
}
