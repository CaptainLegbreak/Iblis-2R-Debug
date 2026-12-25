// Chooses a unit's target: one it is forced to take, else the best it finds, and says how far it is and whether it can be hit from here.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
struct D2AiSearchStrc
{
    UNIT* hTarget;                          // 0x00
    UNIT* hOtherTarget;                     // 0x08
    char _unk0x10[0x8];
    int nDistance;                          // 0x18
    int nOtherDistance;                     // 0x1C
    int nMaxDistance;                       // 0x20
    char _unk0x24[0x4C];
};
typedef int (*D2TargetCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pSearch);

int AIUTIL_ResolveTargetOverride(D2GameStrc*, UNIT*, int, int, UNIT**, int*);   // 0x0000000140E90B70
// iblis: differs the records it takes are written out in this unit
UNIT* AIUTIL_FindTargetWithCallback(D2GameStrc*, UNIT*, D2AiSearchStrc*, D2TargetCallback, int);   // 0x0000000140E8E9D0
// iblis: differs the records it takes are written out in this unit
int AIUTIL_ShouldUseAlternativeTarget(D2GameStrc*, UNIT*, UNIT**, int*, UNIT*, int);   // 0x0000000140E908D0
// iblis: differs the records it takes are written out in this unit
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50

// 0x0000000140E8F3A0
UNIT* AIUTIL_SelectAiTargetWithCollisionCheck(D2GameStrc* ptGame, UNIT* hUnit, int* pnDistance, int* pbInMelee)
{
    UNIT* hTarget;
    int nDistance;
    int bForced = AIUTIL_ResolveTargetOverride(ptGame, hUnit, 0, 1, &hTarget, &nDistance);
    if (!bForced)
    {
        D2AiSearchStrc tSearch;
        tSearch.hTarget = nullptr;
        tSearch.hOtherTarget = nullptr;
        tSearch.nDistance = 0x7FFFFFFF;
        tSearch.nOtherDistance = 0x7FFFFFFF;
        AIUTIL_FindTargetWithCallback(ptGame, hUnit, &tSearch, nullptr, 5);
        if (AIUTIL_ShouldUseAlternativeTarget(ptGame, hUnit, &tSearch.hTarget, &tSearch.nDistance, tSearch.hOtherTarget, tSearch.nOtherDistance))
        {
            hTarget = tSearch.hOtherTarget;
            nDistance = tSearch.nOtherDistance;
        }
        else
        {
            hTarget = tSearch.hTarget;
            nDistance = tSearch.nDistance;
        }
    }
    if (!hTarget)
    {
        if (pbInMelee)
            *pbInMelee = 0;
        if (pnDistance)
            *pnDistance = 0x7FFFFFFF;
        return nullptr;
    }
    if (pbInMelee)
        *pbInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    if (pnDistance)
        *pnDistance = nDistance;
    return hTarget;
}
