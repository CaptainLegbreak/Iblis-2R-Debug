// Life Tap's hit event: gives the attacker, or its owner, a share of the damage by the skill's second and third calculations.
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
    char _unk0x00[0x190];
    int dwCalc[6];                          // 0x190
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x12];
    int nPhysicalDamage;                    // 0x18
    char _unk0x1C[0x4];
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
    char _unk0x04[0x10];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    char _unk0x31[0xF];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
bool D2GAME_EventFunc23(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nDamage, int nPercent, int nMaximum, int nTargetLife);   // 0x0000000140E32BB0

// 0x0000000140E30570
int sub_0000000140E30570(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2)
{
    if (!hUnit || !hTarget || !pDamage)
        return 0;
    int nSkillId = nParam1;
    int nSkillLevel = nParam2;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
    UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hUnit);
    int nPercentCalc = ptSkillsTxt->dwCalc[1];
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hOwner ? hOwner : hUnit), nPercentCalc, nSkillId, nSkillLevel);
    int nMaximumCalc = ptSkillsTxt->dwCalc[2];
    int nMaximum = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)(hOwner ? hOwner : hUnit), nMaximumCalc, nSkillId, nSkillLevel);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    return D2GAME_EventFunc23(ptGame, hUnit, hTarget, ptDamage->tHead.nPhysicalDamage, nPercent, nMaximum, nLife) ? 1 : 0;
}
