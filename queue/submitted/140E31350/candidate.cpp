// Puts a cursed monster in the way of thinking that goes with the curse's state.
struct D2AiControlStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short wAuraTargetState;                 // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140E312C0(int nState);   // 0x0000000140E312C0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0

// 0x0000000140E31350
void sub_0000000140E31350(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    int nAiSpecialState = sub_0000000140E312C0(ptSkillsTxt->wAuraTargetState);
    D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hTarget);
    sub_0000000140CC00A0(ptGame, hTarget, ptAiControl, nAiSpecialState);
}
