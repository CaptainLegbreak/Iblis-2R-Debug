// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409DEEB0;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
bool sub_00000001409DEEB0(UNIT*, Object_1409DEEB0*);   // 0x00000001409DEEB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D8800
bool sub_00000001409D8800(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    return sub_00000001409DEEB0((UNIT*)pArg1, (Object_1409DEEB0*)pLocal1);
}
