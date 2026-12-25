// Blood Oath: takes one charge and strikes the target for the oath's owner.
struct D2GameStrc;
struct UNIT;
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
    char _unk0x00[0x1C];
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

struct D2BloodOathStrc
{
    int nDamage;                            // 0x00
    int nCharges;                           // 0x04
    int nHitClass;                          // 0x08
    UNIT* hOwner;                           // 0x10
};

void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void sub_0000000140BC54A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nArg4, int nArg5, int nArg6, int nArg7, const char* szName, D2DamageStrc* ptDamage, int nArg10);   // 0x0000000140BC54A0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0

// 0x0000000140DE4630
void sub_0000000140DE4630(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pData)
{
    if (!hTarget || !pData)
        return;
    D2BloodOathStrc* ptOath = (D2BloodOathStrc*)pData;
    if (ptOath->nCharges <= 0)
        return;
    --ptOath->nCharges;
    D2DamageStrc tDamage = {};
    tDamage.tTail.nHitClass = ptOath->nHitClass;
    tDamage.tTail.b30 = true;
    tDamage.tHead.n00 = 0x1000;
    tDamage.tHead.wResultFlags = 0x4021;
    tDamage.tTail.n1C = ptOath->nDamage;
    SUNITDMG_ExecuteEvents(ptGame, ptOath->hOwner, hTarget, 0, &tDamage);
    sub_0000000140BC54A0(ptGame, hUnit, hTarget, tDamage.tTail.n1C, 0, 0, tDamage.tTail.n1C, "BLOODOATH", &tDamage, 1);
    SUNITDMG_ExecuteMissileDamage(ptGame, ptOath->hOwner, hTarget, &tDamage);
}
