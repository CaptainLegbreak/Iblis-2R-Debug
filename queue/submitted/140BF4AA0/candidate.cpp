// Registers a skill's event functions on a unit through 0x140BF4940, without the argument that one takes ninth.
struct D2GameStrc;
struct UNIT;

void sub_0000000140BF4940(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int nOwnerGUID, int nUnused, int nState, UNIT* hOwner, const short* pEvents, const short* pFunctions, int nArg);   // 0x0000000140BF4940

// 0x0000000140BF4AA0
void sub_0000000140BF4AA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int nOwnerGUID, int nUnused, int nState, const short* pEvents, const short* pFunctions, int nArg)
{
    sub_0000000140BF4940(ptGame, hUnit, nSkillId, nSkillLevel, nOwnerGUID, nUnused, nState, nullptr, pEvents, pFunctions, nArg);
}
