// The code of 0x00000001409E2EA0 with other addresses and constants; the names are placeholders.
struct Record_1409E3140
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
Record_1409E3140* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001409E3140
int sub_00000001409E3140(unsigned char uArg1, int nArg2)
{
    const int nIndex = 14;
    Record_1409E3140* ptRecord = SKILLS_GetSkillsTxtRecord(uArg1, nArg2);
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}
