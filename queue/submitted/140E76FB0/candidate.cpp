struct UNIT;
struct D2DamageStrc;
struct Member_140BC1330
{
    Member_140BC1330();   // 0x0000000140BC1330
    char _unk0x00[0xD8];
};
struct Member_140BC1400
{
    Member_140BC1400();   // 0x0000000140BC1400
    char _unk0x00[0x28];
};
struct DamageHeader_140E76FB0
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;
    char _unk0x06[0x3A];
};
struct D2DamageStrc_140E76FB0
{
    DamageHeader_140E76FB0 tHeader;
    Member_140BC1330 m40;
    char _unk0x118[0x40];
    Member_140BC1400 m158;
    ~D2DamageStrc_140E76FB0();   // 0x0000000140BC19B0
};

UNIT* SUNIT_GetTargetUnit(void* pArg1, void* pArg2);   // 0x0000000140C9B350
unsigned short sub_0000000140E76EC0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140E76EC0
// iblis: differs the call passes a fifth zero argument
void sub_0000000140C1E5D0(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, D2DamageStrc* pArg4, unsigned char nArg5);   // 0x0000000140C1E5D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E76FB0
void MONSTERMODE_AllocateTargetCombat(UNIT* pUnit, void* pGame)
{
    UNIT* pTarget = SUNIT_GetTargetUnit(pGame, pUnit);
    if (!pTarget)
        return;
    D2DamageStrc_140E76FB0 tDamage = {};
    tDamage.tHeader.wResultFlags = sub_0000000140E76EC0(pGame, pUnit, pTarget, 0, 0);
    sub_0000000140C1E5D0(pGame, pUnit, pTarget, (D2DamageStrc*)&tDamage, 0x80);
}
