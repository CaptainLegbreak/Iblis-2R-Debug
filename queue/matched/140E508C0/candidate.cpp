// One kick or claw strike at a target with the charge-up skills' damage, the skill's own and its poison.
struct UNIT;
struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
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
    char _unk0x1A8[0xA5];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
bool sub_0000000140E50170(UNIT*, D2SkillsTxt*);   // 0x0000000140E50170
// iblis: differs the types here are placeholders, and the code is the same
short sub_0000000140C1EC00(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nToHit, bool bArg5, int nArg6);   // 0x0000000140C1EC00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4CD60(D2GameStrc*, UNIT*, D2DamageStrc*);   // 0x0000000140E4CD60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF1F90(void*, void*, int, int);   // 0x0000000140BF1F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C21650(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140C21650
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E4CEF0(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage);   // 0x0000000140E4CEF0
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E508C0
void sub_0000000140E508C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    D2DamageStrc tDamage = {};
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)ptSkillsTxt);
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
    if (tDamage.tHead.wResultFlags & 1)
    {
        tDamage.tHead.n00 |= 2;
        sub_0000000140E4CD60((D2GameStrc*)ptGame, hUnit, (D2DamageStrc*)&tDamage);
        int nBonus = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[0], nSkillId, nSkillLevel);
        tDamage.tHead.n1C += nBonus;
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.tTail.n34 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwCalc[3], nSkillId, nSkillLevel);
            if (tDamage.tTail.n34 > 0)
                tDamage.tTail.b31 = ptSkillsTxt->n284;
            sub_0000000140BF1F90(hUnit, &tDamage, nSkillId, nSkillLevel);
        }
        sub_0000000140C21650(ptGame, hUnit, hTarget, &tDamage, 0, ptSkillsTxt->nSrcDamage);
        sub_0000000140E4CEF0(ptGame, hUnit, &tDamage);
    }
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
}
