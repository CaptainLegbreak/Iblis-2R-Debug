// Puts a skill's state on a unit, with the length and the stat's value from the skill's first three parameters.
#include <cstring>

struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int dwParam[4];                         // 0x1B8
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0

// 0x0000000140BF0D40
void sub_0000000140BF0D40(UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, int nStat, int nState, void* pfnRemove)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(UnitGetGameVersion(hOwner), nSkillId);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = nSkillLevel * ptSkillsTxt->dwParam[1];
    tCurse.nStat = nStat;
    tCurse.nValue = ptSkillsTxt->dwParam[0] + (nSkillLevel - 1) * ptSkillsTxt->dwParam[2];
    tCurse.nState = nState;
    tCurse.pfnRemove = pfnRemove;
    sub_0000000140BF07A0(&tCurse);
}
