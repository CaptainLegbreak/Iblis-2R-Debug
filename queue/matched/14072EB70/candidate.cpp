// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1401B5340;
struct UNIT;
struct Object_14072EB70;
struct Object_14072EB70
{
    char _unk0x00[0x16C];
    int a16C[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140707C40(UNIT*, int);   // 0x0000000140707C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x000000014072EB70
int sub_000000014072EB70(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14072EB70* pLocal2 = (Object_14072EB70*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140AE7590(nLocal1, (Object_1401B5340*)pArg1, pLocal2->a16C[0], nArg2, nArg3);
    sub_0000000140707C40((UNIT*)pArg1, nLocal3);
    return 1;
}
