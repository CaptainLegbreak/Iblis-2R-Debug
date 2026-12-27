// Strikes every unit in the skill's range with the skill's damage and flags.
struct UNIT;
struct Object_140E51B70_1;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int dwAuraFilter;                       // 0x70
    char _unk0x74[0x10];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0xFE];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    char _unk0x190[0xBD];
    unsigned char nSrcDamage;               // 0x24D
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
    char _unk0x08[0xC];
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

struct D2AreaStrikeStrc
{
    const D2SkillsTxt* ptSkillsTxt;         // 0x00
    D2DamageStrc* ptDamage;                 // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    unsigned short wResultFlags;            // 0x18
    unsigned int dwHitFlags;                // 0x1C
    unsigned char nSrcDamage;               // 0x20
};
int sub_0000000140E51B70(Object_140E51B70_1*, UNIT*);   // 0x0000000140E51B70

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140E4EB80(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E4EB80
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF1EA0(void*, void*, int, int);   // 0x0000000140BF1EA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90

// 0x0000000140E4C960
int sub_0000000140E4C960(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    D2DamageStrc tDamage = {};
    tDamage.tHead.n00 = 2;
    sub_0000000140BF1EA0(hUnit, &tDamage, nSkillId, nSkillLevel);
    sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
    if (ptSkillsTxt->dwHitClass)
        tDamage.tTail.nHitClass = ptSkillsTxt->dwHitClass;
    D2AreaStrikeStrc tStrike;
    tStrike.ptSkillsTxt = ptSkillsTxt;
    tStrike.ptDamage = &tDamage;
    tStrike.nSkillId = nSkillId;
    tStrike.nSkillLevel = nSkillLevel;
    tStrike.wResultFlags = ptSkillsTxt->wResultFlags;
    tStrike.dwHitFlags = ptSkillsTxt->dwHitFlags;
    tStrike.nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel))
#line 3158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkillsTxt->dwAuraFilter, (void*)&sub_0000000140E51B70, &tStrike, 0, (void*)__FILE__, __LINE__);
    return 1;
}
