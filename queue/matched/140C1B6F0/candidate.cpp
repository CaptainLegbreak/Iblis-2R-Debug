// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct Object_140C9ED20;
struct UNIT;

void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs the caller takes 4 bytes
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F91E0(UNIT*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
void sub_0000000140BEFAC0(void*, UNIT*);   // 0x0000000140BEFAC0
void sub_0000000140C19640(D2GameStrc*, UNIT*);   // 0x0000000140C19640
void SUNIT_ValidateTargetUnit(Object_140C9ED20*, UNIT*);   // 0x0000000140C9B0C0
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210

// 0x0000000140C1B6F0
int sub_0000000140C1B6F0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg2);
    int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
    int nLocal3 = 1;
    if (nLocal2 & 1)
    {
        SUNIT_ValidateTargetUnit((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
        if (sub_0000000140C9B210(pArg1, (UNIT*)pArg2) == 2)
        {
            sub_00000001409D5F20((D2SkillStrc*)pLocal1, nLocal2 | 2);
            sub_0000000140BEFAC0(pArg1, (UNIT*)pArg2);
            nLocal3 = 0;
        }
    }
    int nLocal4 = UnitGetActionFrame((UNIT*)pArg2);
    if (nLocal4 == 4 || (nLocal3 && !sub_00000001409F44C0((UNIT*)pArg2) && (nLocal4 == 1 || nLocal4 == 2)))
    {
        sub_0000000140BEFAC0(pArg1, (UNIT*)pArg2);
    }
    sub_00000001409F91E0((UNIT*)pArg2, 1.0f);
    return 1;
}
