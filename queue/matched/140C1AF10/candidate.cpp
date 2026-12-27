// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_140C1AF10;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C1AF10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x19];
    unsigned char n29;                      // 0x29
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140BEF6F0(void*, void*);   // 0x0000000140BEF6F0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C190E0(UNIT*, int);   // 0x0000000140C190E0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C1AF10
int sub_0000000140C1AF10(D2GameStrc* pArg1, Object_140C1AF10* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    if (sub_0000000140C190E0(pLocal1, pArg2->n00))
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pLocal1);
        if (!sub_00000001409E88A0((D2DynamicPathStrc*)pLocal2))
        {
            int nLocal3;
            unsigned char nLocal4;
            if ((nLocal3 = sub_00000001403A8EA0(pLocal1), (nLocal4 = pArg1->gameVersion, sub_00000001403A8E10(nLocal4, nLocal3))) == 110)
            {
                PATH_CalculatePath(pLocal2, pLocal1, 0, 1);
                SUNIT_SetCombatMode(pArg1, pLocal1, pArg2->n00);
                return 1;
            }
            else
                return 0;
        }
        PATH_CalculatePath(pLocal2, pLocal1, 0, 1);
    }
    SUNIT_SetCombatMode(pArg1, pLocal1, pArg2->n00);
    D2SkillStrc* pLocal5 = UNITS_GetUsedSkill(pLocal1);
    int nLocal6;
    if (pLocal5 && (nLocal6 = sub_0000000140BEF6F0(pArg1, pLocal1)) == 0 && pArg2->n29)
        return 0;
    return 1;
}
