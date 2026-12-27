// Lets the charge-up states a unit has act on the damage of its blow.
struct D2StatListStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct D2DamageStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2DataTablesStrc
{
    char _unk0x000[0x420];
    D2ChargeStatesStrc tChargeStates;       // 0x420
};
enum class D2ProgressiveType : unsigned char
{
    None = 0
};
struct D2SkillsTxt
{
    char _unk0x00[0x64];
    D2ProgressiveType n64;                  // 0x64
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

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140E4E130(D2GameStrc*, UNIT*, D2StatListStrc*, D2DamageStrc*);   // 0x0000000140E4E130
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4E440(UNIT* hUnit, void* hStatList, D2DamageStrc* ptDamage);   // 0x0000000140E4E440
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4E6E0(D2GameStrc* ptGame, UNIT* hUnit, void* hStatList, D2DamageStrc* ptDamage);   // 0x0000000140E4E6E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E4CEF0
void sub_0000000140E4CEF0(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage)
{
    if (!ptDamage || !(ptDamage->tHead.wResultFlags & 1))
        return;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : ptDataTables->tChargeStates)
    {
        if (!StatsGetState_1409D1C80(hUnit, nState))
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        if (nSkillId <= 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
        if (!ptSkillsTxt)
            continue;
        switch (ptSkillsTxt->n64)
        {
        case (D2ProgressiveType)2:
            sub_0000000140E4E130((D2GameStrc*)ptGame, hUnit, (D2StatListStrc*)hStatList, (D2DamageStrc*)ptDamage);
            break;
        case (D2ProgressiveType)3:
            sub_0000000140E4E440(hUnit, hStatList, ptDamage);
            break;
        case (D2ProgressiveType)4:
            sub_0000000140E4E6E0(ptGame, hUnit, hStatList, ptDamage);
            break;
        }
    }
}
