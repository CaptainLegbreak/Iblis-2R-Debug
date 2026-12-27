// Strikes a target that can be hit with a stat's value as physical damage.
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

int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E66890
int sub_0000000140E66890(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey)
{
    if (!hUnit || !hTarget)
        return 0;
    if (!sub_00000001409F4750(hTarget))
        return 0;
    int nDamage = sub_0000000140912590(hUnit, (dwStatKey >> 16) & 0xFFFF, (unsigned short)(dwStatKey & 0xFFFF));
    if (nDamage <= 0)
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.tHead.nPhysicalDamage = nDamage << 8;
    tDamage.tTail.nHitClass = 141;
    tDamage.tHead.wResultFlags |= 0x4021;
    int nCastId = GetUnitCastId(hUnit);
    sub_00000001409F65C0((UNIT*)hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    sub_00000001409F65C0((UNIT*)hUnit, nCastId);
    return 1;
}
