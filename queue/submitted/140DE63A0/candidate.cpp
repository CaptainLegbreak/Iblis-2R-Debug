// Strikes a unit when it stands inside the arc of the swing.
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_1409F7650_1;
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ArcAttackStrc
{
    D2CoordStrc tCoord = {};                // 0x00
    UNIT* hUnit = nullptr;                  // 0x08
    const D2SkillsTxt* ptSkillsTxt = nullptr;   // 0x10
    int nSkillId = -1;                      // 0x18
    int nSkillLevel = 0;                    // 0x1C
    int nFrom = 0;                          // 0x20
    int nTo = 0;                            // 0x24
    int nRangeBonus = 0;                    // 0x28
    unsigned char nSrcDamage = 0;           // 0x2C
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
bool sub_0000000140B07AB0(int nDirection, int nFrom, int nTo);   // 0x0000000140B07AB0
int sub_0000000140E3E250(D2GameStrc*, UNIT*, UNIT*, const D2SkillsTxt*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140C1E780

// 0x0000000140DE63A0
int sub_0000000140DE63A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2ArcAttackStrc* ptArc = (D2ArcAttackStrc*)pAuraCallback->pArgs;
    D2CoordStrc tCoord = {};
    UNITS_GetCoords((UNIT*)hUnit, (Object_1409F7650_1*)&tCoord);
    int nDirection = PATH_GetDirectionBetweenPoints(ptArc->tCoord.nX, ptArc->tCoord.nY, tCoord.nX, tCoord.nY);
    if (!sub_0000000140B07AB0(nDirection, ptArc->nFrom, ptArc->nTo))
        return 0;
    const unsigned char bSpeed = 0;
    sub_0000000140E3E250(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, ptArc->ptSkillsTxt, ptArc->nSkillId, ptArc->nSkillLevel, ptArc->nRangeBonus, ptArc->nSrcDamage, bSpeed);
    Drain(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, ptArc->nRangeBonus, true);
    return 1;
}
