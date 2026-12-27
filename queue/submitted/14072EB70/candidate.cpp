// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x16C];
    int an16C[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140707C40(UNIT*, int);   // 0x0000000140707C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072EB70
int sub_000000014072EB70(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[0], nArg2, nArg3);
    sub_0000000140707C40((UNIT*)pArg1, nLocal3);
    return 1;
}
