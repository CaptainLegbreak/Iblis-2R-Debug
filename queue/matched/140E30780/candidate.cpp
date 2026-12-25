// Iron Maiden's kind of event: a minion's owner takes a part of the damage from its life, which leaves the damage.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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
    char _unk0x00[0x14];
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

struct D2MonStatsTxt
{
    char _unk0x000[0x1C4];
    short an1C4[1];                         // 0x1C4
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140E30780
int sub_0000000140E30780(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage)
{
    if (!hUnit || !pDamage)
        return 0;
    if (UnitGetType(hUnit) != 1)
        return 0;
    D2DamageStrc* ptDamage = (D2DamageStrc*)pDamage;
    if (ptDamage->tTail.n1C <= 0)
        return 0;
    UNIT* hOwner = (UNIT*)sub_0000000140CC44A0(hUnit);
    if (!hOwner)
        return 0;
    if (UnitIsDead(hOwner))
        return 0;
    int nLife = StatsGetCurrentStat(hOwner, 6, 0);
    if (nLife < 256)
        return 0;
#line 3029 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    unsigned char nVersion = ptGame->gameVersion;
    D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(nVersion, nClassId);
    if (!ptMonStatsTxt || ptMonStatsTxt->an1C4[0] < 0)
        return 0;
    int nPercent = sub_0000000140860CA0(ptGame->gameVersion, ptMonStatsTxt->an1C4[0]);
#line 3036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    int nShare = sub_000000014040F460(ptDamage->tTail.n1C, nPercent, 100, __FILE__, __LINE__);
    nLife -= nShare;
    if (nLife < 256)
        nLife = 256;
    STATLIST_SetUnitStat(hOwner, 6, nLife, 0);
    ptDamage->tTail.n1C -= nShare;
    ptDamage->tTail.n1C = ptDamage->tTail.n1C > 0 ? ptDamage->tTail.n1C : 0;
    return 1;
}
