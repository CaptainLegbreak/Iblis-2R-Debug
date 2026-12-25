// Calls an area effect's function for the units around a place.
#include <cstring>

struct D2GameStrc;
struct UNIT;
typedef void (*AreaFunction)(D2GameStrc*, UNIT*, UNIT*, int, void*);
struct D2AreaEffectStrc
{
    int dwFlags;                            // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nRange;                             // 0x1C
    int nSkillLevel;                        // 0x20
    void* pArgs;                            // 0x28
    AreaFunction pfnAreaAffect;             // 0x30
};

void sub_0000000140BF41B0(D2GameStrc*, D2AreaEffectStrc*);   // 0x0000000140BF41B0

// 0x0000000140BF44B0
void SKILLS_ApplyAreaEffectAtCoordinates(D2GameStrc* ptGame, int dwFlags, int nX, int nY, UNIT* hUnit, int nSkillId, int nSkillLevel, AreaFunction pfnAreaAffect)
{
    D2AreaEffectStrc tEffect;
    memset(&tEffect, 0, sizeof(tEffect));
    tEffect.dwFlags = dwFlags;
    tEffect.nX = nX;
    tEffect.nY = nY;
    tEffect.hUnit = hUnit;
    tEffect.nSkillId = nSkillId;
    tEffect.nSkillLevel = nSkillLevel;
    tEffect.pfnAreaAffect = pfnAreaAffect;
    sub_0000000140BF41B0(ptGame, &tEffect);
}
