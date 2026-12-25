// An aura's strike at one unit it found; counts the ones it hit.
struct D2GameStrc;
struct Object_1401B5340;
struct Object_140E358C0;
struct UNIT;
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
struct D2AuraHitStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nCastId;                            // 0x08
    int nHits;                              // 0x0C
};

int ApplyEffect(Object_140E358C0*, Object_1401B5340*, UNIT*, int, int, int);   // 0x0000000140E358C0

// 0x0000000140E3C000
int sub_0000000140E3C000(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2AuraHitStrc* ptHit = (D2AuraHitStrc*)pAuraCallback->pArgs;
    D2GameStrc* ptGame = pAuraCallback->pGame;
    UNIT* hOwner = pAuraCallback->pOwner;
    int nResult = ApplyEffect((Object_140E358C0*)ptGame, (Object_1401B5340*)hOwner, hUnit, ptHit->nSkillId, ptHit->nSkillLevel, 0);
    if (nResult)
        ++ptHit->nHits;
    return nResult;
}
