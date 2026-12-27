// Binds a monster to its new owner when that may be.
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char sub_0000000140DE3C20(UNIT*, UNIT*, D2SkillsTxt*);   // 0x0000000140DE3C20
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140DE3EE0(void* ptGame, void* hUnit, void* hTarget, int nSkillId, int nSkillLevel, int nCastId, unsigned char bArg7);   // 0x0000000140DE3EE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DE09C0
bool sub_0000000140DE09C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, unsigned char bArg7)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!sub_0000000140DE3C20(hUnit, hTarget, (D2SkillsTxt*)ptSkillsTxt))
        return false;
    return sub_0000000140DE3EE0(ptGame, hUnit, hTarget, nSkillId, nSkillLevel, nCastId, bArg7);
}
