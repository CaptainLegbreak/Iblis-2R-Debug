// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140707C40(UNIT*, int);   // 0x0000000140707C40
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408996B0
int sub_00000001408996B0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = (void*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_0000000140899F50(nLocal1, nArg2);
    sub_0000000140707C40((UNIT*)pArg1, nLocal3);
    return 1;
}
