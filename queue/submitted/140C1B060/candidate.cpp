// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct UNIT;

void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F91E0(void*, float);   // 0x00000001409F91E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEFAC0(void*, UNIT*);   // 0x0000000140BEFAC0
int sub_0000000140C17800(void*, void*, int);   // 0x0000000140C17800
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERMODE_IsActionFrame(void*);   // 0x0000000140C18540
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C190E0(UNIT*, int);   // 0x0000000140C190E0
void sub_0000000140C195B0(void*, int);   // 0x0000000140C195B0
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_AllocateTargetCombat(void*, void*);   // 0x0000000140E76FB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C1B060
int sub_0000000140C1B060(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags(pLocal1);
        int nLocal3 = 1;
        if (nLocal2 & 1)
        {
            SUNIT_ValidateTargetUnit(pArg1, pArg2);
            if (sub_0000000140C9B210(pArg1, pArg2) == 2)
            {
                SKILLS_SetFlags(pLocal1, nLocal2 | 2);
                sub_0000000140BEFAC0(pArg1, pArg2);
                if (!MONSTERMODE_IsActionFrame(pArg2))
                    nLocal3 = 0;
            }
        }
        sub_0000000140C195B0(pArg2, nArg4);
        if (nLocal3 != 0)
            sub_0000000140BEFAC0(pArg1, pArg2);
        sub_00000001409F91E0(pArg2, 1.0f);
    }
    else
    {
        int nLocal4 = 1;
        unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg2);
        int nLocal6 = sub_0000000140C190E0(pArg2, nLocal5);
        if (nLocal6 != 0)
        {
            sub_0000000140C9B210(pArg1, pArg2);
            sub_00000001409F91E0(pArg2, 1.0f);
            if (sub_00000001409FB4E0(pArg2))
                return 2;
            if (!MONSTERMODE_IsActionFrame(pArg2))
                nLocal4 = 0;
        }
        if (nLocal4 != 0)
        {
            int nLocal7 = GetUnitCastId(pArg2);
            int nLocal8 = GameGetNextCastId(pArg1);
            sub_00000001409F65C0((UNIT*)pArg2, nLocal8);
            if (!sub_0000000140C17800(pArg1, pArg2, nLocal6))
            {
                sub_0000000140C195B0(pArg2, nArg4);
                MONSTERMODE_AllocateTargetCombat(pArg2, pArg1);
                UNIT* pLocal9 = SUNIT_GetTargetUnit(pArg1, pArg2);
                if (pLocal9)
                    Drain(pArg1, pArg2, pLocal9, 0, true);
            }
            sub_00000001409F65C0((UNIT*)pArg2, nLocal7);
        }
    }
    return 1;
}
