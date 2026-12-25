// 0x0000000140640EA0  D2Client\src\UI\LootFilter.cpp
// D2R-only (loot filter). Adds an item code to the equipment or the misc item code filter. The two adders
// (0x1401BF100, 0x1401BF2E0) are inlined here.

struct LootFilterInsertResult
{
    void* p0;
    void* p1;
    void* p2;
    void* p3;
};

struct LootFilterCodeSet
{
    LootFilterInsertResult Insert(const int& nCode);   // 0x0000000140644300
};

struct LootFilterRule
{
    char _unk0x00[0x78];
    LootFilterCodeSet tEquipmentCodes;                  // +0x78
    char _unk0x79[0xE0 - 0x79];
    LootFilterCodeSet tMiscItemCodes;                   // +0xE0
};

int DATATBLS_GetItemIndexFromCode(unsigned char nTable, int nCode);   // 0x000000014095e120
void sub_00000001437D6450_Log(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x0000000140641070
void sub_0000000140641070_AddEquipmentCode(LootFilterRule* pRule, int nCode)
{
    if (DATATBLS_GetItemIndexFromCode(3, nCode) != -1)
    {
        LootFilterCodeSet* pSet = &pRule->tEquipmentCodes;
        LootFilterInsertResult result = pSet->Insert(nCode);
        return;
    }

    sub_00000001437D6450_Log("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 201, "Attempted to add an invalid item code to equipment code filter");
}

// 0x0000000140641200
void sub_0000000140641200_AddMiscItemCode(LootFilterRule* pRule, int nCode)
{
    if (DATATBLS_GetItemIndexFromCode(3, nCode) != -1)
    {
        LootFilterCodeSet* pSet = &pRule->tMiscItemCodes;
        LootFilterInsertResult result = pSet->Insert(nCode);
        return;
    }

    sub_00000001437D6450_Log("LootFilterRule", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 238, "Attempted to add an invalid item code to misc item code filter");
}

// 0x0000000140640EA0
void sub_0000000140640EA0_AddCode(LootFilterRule* pRule, int nCode, bool bEquipment)
{
    if (bEquipment)
    {
        sub_0000000140641070_AddEquipmentCode(pRule, nCode);
    }
    else
    {
        sub_0000000140641200_AddMiscItemCode(pRule, nCode);
    }
}
