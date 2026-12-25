// Dual strike: the two claws take turns; without two claws every blow is the last.
struct D2GameStrc;
struct D2InventoryStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140E48580(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48580

// 0x0000000140E48950
int sub_0000000140E48950(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    bool bFirst = ptSkill->nParam1 % 2 == 0;
    ptSkill->nParam1 = ptSkill->nParam1 + 1;
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    void* hInventory = UnitGetInventoryEx(hUnit, __FILE__, __LINE__);
    if (hInventory)
    {
        UNIT* hRight = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
        UNIT* hLeft = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
        if (hRight == hLeft || !hRight || !hLeft || !ITEMS_CanBeEquipped(hRight) || !ITEMS_CanBeEquipped(hLeft) || !ITEMSIsA(hRight, 45) || !ITEMSIsA(hLeft, 45))
        {
            UNITS_SetUnitFlag40(hUnit, 1);
            sub_0000000140E48580(ptGame, hUnit, nSkillId, nSkillLevel);
            return 1;
        }
    }
    if (bFirst)
    {
        UNITS_SetUnitFlag40(hUnit, 0);
        sub_0000000140E48580(ptGame, hUnit, nSkillId, nSkillLevel);
    }
    else
    {
        UNITS_SetUnitFlag40(hUnit, 1);
        sub_0000000140E48580(ptGame, hUnit, nSkillId, nSkillLevel);
    }
    return 1;
}
