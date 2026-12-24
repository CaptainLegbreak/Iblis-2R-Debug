// Starting point from Iblis-Resurrected, ReleaseAssert 0x1401BF2E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140641200  D2Client\src\UI\LootFilter.cpp
// D2R-only (loot filter). Adds an item code to the rule's misc item code filter (+0xE0), after checking that the code is
// a known item (0x140313EF0 gives -1 for an unknown one); an unknown code is logged instead.

// The set's insert returns an iterator and a flag by value; nobody uses them.
struct LootFilterInsertResult
{
    void* p0;
    void* p1;
    void* p2;
    void* p3;
};

struct LootFilterCodeSet
{
    LootFilterInsertResult Insert(const int& nCode);
};

struct LootFilterRule
{
    char _unk0x00[0xE0];
    LootFilterCodeSet tMiscItemCodes;                              // +0xE0
};

int DATATBLS_GetItemIndexFromCode(unsigned char nTable, int nCode);
void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x0000000140641200
void sub_0000000140641200_AddMiscItemCode(LootFilterRule* pRule, int nCode)
{
    if (DATATBLS_GetItemIndexFromCode(3, nCode) != -1)
    {
        pRule->tMiscItemCodes.Insert(nCode);
        return;
    }

    sub_00000001437D6450_Log("LootFilterRule", 3, __FILE__, __LINE__, "Attempted to add an invalid item code to misc item code filter");
}
