// Takes a state off a unit; when it is dead, raises the monster the state's skill summons (551 by default).
struct D2GameStrc;
struct D2StatListStrc;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x110];
    short nSummon;                          // 0x110
    char _unk0x112[0x1];
    signed char nSumMode;                   // 0x113
};

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140916610(void*);   // 0x0000000140916610
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140CA43D0(D2GameStrc*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA43D0
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140E74B50
void sub_0000000140E74B50(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    int nMonster = 551;
    int nMode = 1;
    if (hStatList)
    {
        int nSkillId = sub_0000000140916610(hStatList);
        const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(nVersion, nSkillId);
        if (ptSkillsTxt)
        {
            if (ptSkillsTxt->nSummon > 0 && ptSkillsTxt->nSummon < DataTablesGetMonsterCount(nVersion))
                nMonster = ptSkillsTxt->nSummon;
            if (ptSkillsTxt->nSumMode >= 0 && ptSkillsTxt->nSumMode < 16)
                nMode = ptSkillsTxt->nSumMode;
        }
    }
    if (UnitIsDead(hUnit))
        sub_0000000140CA43D0((D2GameStrc*)SUNIT_GetGameFromUnit(hUnit), hUnit, nMonster, nMode, 1, 0);
}
