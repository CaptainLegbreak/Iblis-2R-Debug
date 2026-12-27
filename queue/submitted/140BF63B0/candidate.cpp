// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409DC8E0(unsigned char, int, int);   // 0x00000001409DC8E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140BF6490(void*, int);   // 0x0000000140BF6490
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BFA080(void*, void*, void*, int);   // 0x0000000140BFA080
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF63B0
int sub_0000000140BF63B0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType(pArg2))
        return 1;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (pLocal1 && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x4C9) == nArg3)
    {
        int nLocal2 = SkillsGetItemId(pLocal1);
        if (nLocal2 != -1)
            return sub_0000000140BFA080(pArg1, pArg2, pLocal1, nLocal2);
    }
    int nLocal3 = sub_00000001409DC8E0(pArg1->gameVersion, nArg3, nArg4);
    if (nLocal3 <= 0)
        return 0;
    return sub_0000000140BF6490(pArg2, nLocal3);
}
