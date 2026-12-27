// Strikes everything in the skill's range around the unit or, for a missile, around it for its owner.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short nTgtOverlay;                      // 0x6E
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xFE];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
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

struct D2SkillAreaDamageStrc
{
    D2DamageStrc tDamage;                   // 0x000
    int nOverlay = -1;                      // 0x180
    const D2SkillsTxt* ptSkillsTxt = nullptr;   // 0x188
    int nSkillId = 0;                       // 0x190
    int nSkillLevel = 0;                    // 0x194
    ~D2SkillAreaDamageStrc();   // 0x0000000140DEB5B0
};
int sub_0000000140DE5EB0(void*, UNIT*);   // 0x0000000140DE5EB0
// iblis: differs the types here are placeholders, and the code is the same

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140BF1EA0(void*, void*, int, int);   // 0x0000000140BF1EA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF3EF0(void*, UNIT*, void*, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3EF0

// 0x0000000140DE2860
int sub_0000000140DE2860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hOwner = UnitGetType(hUnit) == 3 ? SUNIT_GetOwner(ptGame, hUnit) : hUnit;
    if (!hOwner)
        return 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2SkillAreaDamageStrc tArea = {};
    tArea.ptSkillsTxt = ptSkillsTxt;
    tArea.nSkillId = nSkillId;
    tArea.nSkillLevel = nSkillLevel;
    tArea.nOverlay = ptSkillsTxt->nTgtOverlay;
    sub_0000000140BF1EA0(hOwner, &tArea, nSkillId, nSkillLevel);
    sub_0000000140BF1F90(hOwner, &tArea, nSkillId, nSkillLevel);
    tArea.tDamage.tTail.b30 = true;
    if (ptSkillsTxt->dwHitClass)
    {
        tArea.tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
    }
    else
    {
        bool bOverlay = tArea.nOverlay > 0 && tArea.nOverlay < DataTablesGetNumOverlays(ptGame->gameVersion);
        tArea.tDamage.tTail.nHitClass |= bOverlay ? 0 : 13;
    }
    tArea.tDamage.tHead.n00 |= ptSkillsTxt->dwHitFlags;
    tArea.tDamage.tHead.wResultFlags = ptSkillsTxt->wResultFlags | 0x4000 | 1;
    if (!sub_0000000140BF4C70(ptGame, hOwner, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hOwner, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
#line 2349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        sub_0000000140BF3EF0(ptGame, hUnit, hOwner, nRange, ptSkillsTxt->dwAuraFilter, (void*)&sub_0000000140DE5EB0, &tArea, 0, (void*)__FILE__, __LINE__);
    }
    return 1;
}
