// A player puts skill points into a skill: as many as its calculation asks for.
struct D2ClientStrc;
struct UNIT;
struct Object_1409D5AE0;
struct D2SkillsTxt
{
    char _unk0x00[0x210];
    int dwSkillPoints;                      // 0x210
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_0000000140BF25D0(UNIT* hUnit, int nSkillId);   // 0x0000000140BF25D0
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc* pClient, UNIT* hUnit, unsigned short nSkillId, unsigned char nSkillLevel, int bRemove);   // 0x0000000140C79240
// iblis: differs this caller passes all four bytes of the last argument
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void SKILLS_RefreshSkill(void*, int, unsigned char);   // 0x00000001409D4120

// 0x0000000140BEFB90
int sub_0000000140BEFB90(unsigned char nVersion, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(nVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nCost = 1;
    if (ptSkillsTxt->dwSkillPoints != -1)
    {
        int nLevel = 0;
        void* hOldSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
        if (hOldSkill)
            nLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hOldSkill, 1, 0);
        nCost = sub_0000000140AE7590(nVersion, (UNIT*)hUnit, ptSkillsTxt->dwSkillPoints, nSkillId, nLevel);
    }
    int nPoints = STATLIST_GetUnitBaseStat(hUnit, 5, 0);
    if (nPoints < nCost)
        return 0;
    sub_0000000140912830(hUnit, 5, -nCost, 0);
    void* hSkill = sub_0000000140BF25D0(hUnit, nSkillId);
    if (!hSkill)
    {
        sub_0000000140912830(hUnit, 5, nCost, 0);
        return 0;
    }
    int nNewLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
    D2GAME_PACKETS_SendPacket0x21_UpdateSkills(UnitGetClient(hUnit), hUnit, nSkillId, nNewLevel, 0);
    int nState = sub_00000001409D40C0(nVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 1);
    SKILLS_RefreshSkill(hUnit, nSkillId, 0);
    return 1;
}
