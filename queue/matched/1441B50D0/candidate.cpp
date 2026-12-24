// The value for the key: 0x141607800 finds the slot, the value table is at +0x28; -1 when empty or not found.
// Written from the disassembly.

struct sub_00000001441B50D0_Map
{
    char _unk0x00[0x8];
    int nCount;                                      // +0x08
    char _unk0x0C[0x1C];
    int* pValues;                                    // +0x28
};

int sub_00000001441B5A00(sub_00000001441B50D0_Map* pMap, void* pKey);   // 0x00000001441B5A00

// 0x00000001441B50D0
int sub_00000001441B50D0(sub_00000001441B50D0_Map* pMap, void* pKey)
{
    if (pMap->nCount > 0)
    {
        const int nIndex = sub_00000001441B5A00(pMap, pKey);
        if (nIndex >= 0)
            return pMap->pValues[nIndex];
    }

    return -1;
}
