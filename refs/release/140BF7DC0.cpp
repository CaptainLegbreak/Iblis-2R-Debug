// Starting point from Iblis-2R, Release 0x140364820 (another build of the same source): right about what the function does, not about Debug's exact form.
// Ends every state of a unit that is in the same group as the given one (that one itself only when asked), with its stat
// list. Returns whether there was any.
#include "D2Assert.h"
struct D2UnitStrc
{
    char unk0x000[0x1BD];
    unsigned char tableIndex;                // 0x1BD
};
struct Record_140180910
{
    char unk0x00[0x1E];
    unsigned short nGroup;                  // 0x1E
    char unk0x20[0x24];
};
struct D2DataTablesStrc
{
    char unk0x000[0x290];
    Record_140180910* pStates;              // 0x2C8
    int nFlagCount;                          // 0x2D0
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[4];
struct Entry_14020EC20
{
    char unk0x00[0x1C];
    int state;                              // 0x1C
};
struct List;
struct Unit_14020EC20;
Record_140180910* sub_0000000140180910(unsigned char nVersion, int nIndex);
void sub_00000001409160B0(unsigned char nVersion, void* pList);   // 0x00000001409160B0
void STATLIST_FreeStatList(unsigned char nVersion, List* pList);
Entry_14020EC20* sub_0000000140911C30(Unit_14020EC20* pUnit, int nState);   // 0x0000000140911C30
void sub_0000000140912380(D2UnitStrc* pUnit, int nState, int nOn);   // 0x0000000140912380
unsigned int sub_0000000140913CA0(D2UnitStrc* pUnit, int nState);   // 0x0000000140913CA0

inline unsigned char GetVersion(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    return pUnit->tableIndex;
}
inline D2DataTablesStrc* GetDataTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}

// 0x0000000140BF7DC0
int sub_0000000140BF7DC0(D2UnitStrc* pUnit, int nState, int bSelf)
{
    const unsigned char nVersion = GetVersion(pUnit);
    Record_140180910* pRecord = sub_0000000140180910(nVersion, nState);
    if (!pRecord)
        return 0;
    const unsigned short nGroup = pRecord->nGroup;
    if (!nGroup)
        return 0;
    int bResult = 0;
    const int nStates = GetDataTables(nVersion)->nFlagCount;
    for (int i = 0; i < nStates; ++i)
    {
        if (i == nState && !bSelf)
            continue;
        if (sub_0000000140180910(nVersion, i)->nGroup != nGroup)
            continue;
        if (!sub_0000000140913CA0(pUnit, i))
            continue;
        bResult = 1;
        sub_0000000140912380((D2UnitStrc*)pUnit, i, 0);
        Entry_14020EC20* pList = sub_0000000140911C30((Unit_14020EC20*)pUnit, i);
        if (pList)
        {
            sub_00000001409160B0(GetVersion(pUnit), pList);
            if (pList->state >= 0)
                STATLIST_FreeStatList(nVersion, (List*)pList);
        }
    }
    return bResult;
}
