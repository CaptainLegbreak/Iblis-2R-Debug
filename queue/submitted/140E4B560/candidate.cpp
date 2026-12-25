// Dragon Tail's start: kicks the target with the skill's damage and the kick's chance to hit.
struct Object_140C1E5D0;
struct Object_140E50170;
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
void sub_0000000140BF7850(void*, int, int);   // 0x0000000140BF7850
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void sub_0000000140C9C9D0(void*, void*, int, int);   // 0x0000000140C9C9D0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
bool sub_0000000140E50170(UNIT*, Object_140E50170*);   // 0x0000000140E50170
short sub_0000000140C1EC00(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nToHit, bool bArg5, int nArg6);   // 0x0000000140C1EC00
void sub_0000000140E4FD20(D2GameStrc* ptGame, D2DamageStrc* ptDamage, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E4FD20
void sub_0000000140C1E5D0(void*, UNIT*, UNIT*, Object_140C1E5D0*, unsigned char);   // 0x0000000140C1E5D0

// 0x0000000140E4B560
int SKILLS_SrvSt27_DragonTail(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    sub_0000000140BF7850(hUnit, sub_00000001408A0F50(ptGame->gameVersion, nSkillId), nSkillId);
    sub_0000000140C9C9D0(ptGame, hUnit, 0, 0);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 1;
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + sub_00000001409D68B0(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (Object_140E50170*)ptSkillsTxt);
    D2DamageStrc tDamage = {};
    tDamage.tHead.wResultFlags = sub_0000000140C1EC00(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
    if (!(tDamage.tHead.wResultFlags & 1))
        return 1;
    sub_0000000140E4FD20(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    sub_0000000140C1E5D0(ptGame, hUnit, hTarget, (Object_140C1E5D0*)&tDamage, nSrcDamage);
    return 1;
}
