// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* Target(UNIT*);   // 0x000000014039EF70
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001408A9930
int sub_00000001408A9930(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Target(pArg1);
    if (!pLocal2 || !sub_00000001409D7CB0(pLocal2))
        return 0;
    D2SkillStrc* pLocal3 = pLocal1;
    pLocal3->nParam1 = UNITS_GetXPosition(pLocal2);
    pLocal3->n28 = UNITS_GetYPosition(pLocal2);
    pLocal3->n2C = UNITS_GetUnitClassId(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 775);
    return 1;
}
