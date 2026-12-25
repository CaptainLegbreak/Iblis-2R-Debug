// A test command: hits a unit with one kind of damage of a chosen size and length.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct DamageHead
{
    unsigned int dwFlags;                   // 0x00
    unsigned short nResultFlags;            // 0x04
    char _unk0x06[0x6];
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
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

int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the records it takes are written out in this unit
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the records it takes are written out in this unit
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140BBAC50
int sub_0000000140BBAC50_TestDamage(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eType, int nAmount, int nLength)
{
    D2DamageStrc tDamage = {};
    switch (eType)
    {
    case 0:
        tDamage.tHead.n18 = nAmount;
        break;
    case 1:
        tDamage.tHead.n20 = nAmount;
        break;
    case 2:
        tDamage.tHead.n2C = nAmount;
        break;
    case 3:
        tDamage.tHead.n30 = nAmount;
        break;
    case 4:
        tDamage.tHead.n34 = nAmount;
        tDamage.tTail.n00 = nLength;
        break;
    case 5:
        tDamage.tHead.n38 = nAmount;
        tDamage.tHead.n3C = nLength;
        tDamage.tHead.b0C = true;
        break;
    case 9:
        tDamage.tTail.n14 = nLength;
        break;
    case 11:
        tDamage.tHead.n24 = nAmount;
        tDamage.tHead.n28 = nLength;
        break;
    case 12:
        tDamage.tTail.n04 = nLength;
        break;
    default:
        return 1;
    }
    tDamage.tHead.dwFlags |= 0x1000;
    tDamage.tHead.nResultFlags |= 0x4001;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nCastId);
    return 1;
}
