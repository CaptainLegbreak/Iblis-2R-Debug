// One kick of Dragon Talon; the last one can knock back.
struct D2DamageStrc;
struct D2SkillsTxt;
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
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;               // 0x24D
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

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
bool sub_0000000140E50170(UNIT*, D2SkillsTxt*);   // 0x0000000140E50170
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C1EC00(D2GameStrc*, UNIT*, UNIT*, int, unsigned char, int);   // 0x0000000140C1EC00
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
void sub_0000000140E4FD20(D2GameStrc*, D2DamageStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140E4FD20
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E50230
void SKILLS_AllocDragonTalonCombat(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int bLast)
{
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)ptSkillsTxt);
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
    if (tDamage.tHead.wResultFlags & 1)
    {
        if (bLast)
            tDamage.tHead.wResultFlags |= 12;
        tDamage.tHead.n1C = sub_0000000140860C00(ptGame->gameVersion, nSkillId, nSkillLevel);
        sub_0000000140E4FD20(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
    }
    tDamage.tTail.nHitClass = 1;
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
}
