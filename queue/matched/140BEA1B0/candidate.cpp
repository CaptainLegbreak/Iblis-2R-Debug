// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140BEFAC0(void*, UNIT*);   // 0x0000000140BEFAC0
void sub_0000000140C9B0C0(void*, void*);   // 0x0000000140C9B0C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210

// 0x0000000140BEA1B0
int sub_0000000140BEA1B0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 2;
    sub_00000001409F9160(pArg2, nArg4);
    int nLocal2 = SKILLS_GetFlags(pLocal1);
    int nLocal3 = 1;
    if (nLocal2 & 1)
    {
        sub_0000000140C9B0C0(pArg1, pArg2);
        if (sub_0000000140C9B210(pArg1, pArg2) == 2)
        {
            SKILLS_SetFlags(pLocal1, nLocal2 | 2);
            sub_0000000140BEFAC0(pArg1, pArg2);
            nLocal3 = 0;
        }
    }
    int nLocal4 = nArg3;
    if (nLocal3 != 0 && !sub_00000001409F44C0(pArg2) && (nLocal4 == 1 || nLocal4 == 2))
        sub_0000000140BEFAC0(pArg1, pArg2);
    if (UnitIsDead(pArg2))
        return 2;
    return 1;
}
