// Smite: a blow with the shield, which always hits when a player gives it.
struct D2InventoryStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2DamageStrc;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x15C];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0xDC];
    unsigned char n284;                     // 0x284
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2ItemsTxt
{
    char _unk0x000[0x10F];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A6F0A0(void*, UNIT**);   // 0x0000000140A6F0A0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140916610(void*);   // 0x0000000140916610
int sub_00000001409166D0(void*);   // 0x00000001409166D0
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C22840(UNIT*, int, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140C22840
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
void MONSTERMODE_UpdateModeAttackStats(void*, int);   // 0x0000000140E77240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780

// 0x0000000140E361D0
int SKILLS_SrvDo150_Smite(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    int nRangeBonus = sub_00000001409F6B20(hUnit);
    if (!sub_00000001409FDE50(hUnit, hTarget, nRangeBonus, nullptr))
        return 0;
    D2DamageStrc tDamage = {};
    if (UnitGetType(hUnit) == 0)
    {
        UNIT* hShield;
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        if (!sub_0000000140A6F0A0(UNITS_GetInventory(hUnit, __FILE__, __LINE__), &hShield))
            return 0;
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->gameVersion, UnitGetClassEx(hShield, __FILE__, __LINE__));
        if (!ptItemsTxt)
            return 0;
        int nMinimum = ptItemsTxt->nMinDamage << 8;
        int nMaximum = ptItemsTxt->nMaxDamage << 8;
        if (StatsGetState_1409D1C80(hUnit, 101))
        {
            void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 101);
            if (hStatList)
            {
                int nShieldSkill = sub_0000000140916610(hStatList);
                int nShieldLevel = sub_00000001409166D0(hStatList);
                nMinimum += SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nShieldSkill, nShieldLevel, 1);
                nMaximum += SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nShieldSkill, nShieldLevel, 1);
            }
        }
        int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
        tDamage.tHead.nPhysicalDamage = sub_0000000140C22840(hUnit, 0, hShield, nMinimum, nMaximum, nPercent, 0, 128);
        int nStunLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.tTail.n34 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[3], nSkillId, nSkillLevel);
            if (tDamage.tTail.n34 > 0)
                tDamage.tTail.b31 = ptSkillsTxt->n284;
        }
        sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        tDamage.tTail.n14 = nStunLength;
        tDamage.tHead.n00 = 2;
        tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, 0, ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
        tDamage.tHead.wResultFlags |= 1;
    }
    else
    {
        MONSTERMODE_UpdateModeAttackStats(hUnit, 5);
        int nStunLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[1], nSkillId, nSkillLevel);
        tDamage.tTail.n14 = nStunLength;
        tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, 0, ptSkillsTxt->an24[5] & gdwBitMasks[0] ? true : false, 0);
    }
    if (tDamage.tHead.wResultFlags & 1)
    {
        tDamage.tHead.wResultFlags |= ptSkillsTxt->wResultFlags;
        tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
    }
    tDamage.tTail.nHitClass = 101;
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
