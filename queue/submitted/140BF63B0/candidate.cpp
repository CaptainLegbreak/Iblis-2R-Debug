// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_140BF63B0;
struct UNIT;
struct Object_140BF63B0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int sub_00000001409D51D0(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409DC8E0(unsigned char, int, int);   // 0x00000001409DC8E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140BF6490(void*, int);   // 0x0000000140BF6490
int sub_0000000140BFA080(void*, void*, void*, int);   // 0x0000000140BFA080

// 0x0000000140BF63B0
int sub_0000000140BF63B0(Object_140BF63B0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 1;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1 && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x4C9) == nArg3)
    {
        int nLocal2 = sub_00000001409D51D0(pLocal1);
        if (nLocal2 != -1)
            return sub_0000000140BFA080(pArg1, pArg2, pLocal1, nLocal2);
    }
    int nLocal3 = sub_00000001409DC8E0(pArg1->n106, nArg3, nArg4);
    if (nLocal3 <= 0)
        return 0;
    return sub_0000000140BF6490(pArg2, nLocal3);
}
