// Whether the missile's way to the unit's target is free; writes where it goes.
struct D2GameStrc;
struct UNIT;
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
bool sub_0000000140AF4BF0(UNIT*, UNIT*, int, int, void*, void*);   // 0x0000000140AF4BF0

// 0x0000000140BF4130
bool sub_0000000140BF4130(D2GameStrc* ptGame, UNIT* hUnit, D2MissileStrc* ptMissile)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        return sub_0000000140AF4BF0(hUnit, hTarget, ptMissile->n20, ptMissile->n40, &ptMissile->nDX, &ptMissile->nDY);
    return false;
}
