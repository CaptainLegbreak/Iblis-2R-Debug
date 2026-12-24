// Copy-assigns a loot-filter string (skipping self-assignment); returns the target.

struct LootFilterString
{
    char* pData;                                     // +0x00
    unsigned long long nLength;                      // +0x08
};

void sub_00000001403620E0_Assign(LootFilterString* pString, const char* pData, unsigned long long nLength);   // 0x00000001403620E0

// 0x0000000140362050
LootFilterString* sub_0000000140362050(LootFilterString* pString, const LootFilterString* pOther)
{
    if (pString != pOther)
    {
        sub_00000001403620E0_Assign(pString, pOther->pData, pOther->nLength);
    }

    return pString;
}
